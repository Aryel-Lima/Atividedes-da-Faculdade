from flask import Flask, render_template, request, redirect, url_for

app = Flask(__name__)

tarefas = []

@app.route('/')
def index():
    return render_template('index.html', tarefas=tarefas)

@app.route('/adicionar', methods=['POST'])
def adicionar():
    tarefa = request.form.get('tarefa', '').strip()
    if tarefa:
        tarefas.append(tarefa)
    return redirect(url_for('index'))

@app.route('/remover/<int:index>')
def remover(index):
    if 0 <= index < len(tarefas):
        tarefas.pop(index)
    return redirect(url_for('index'))

if __name__ == '__main__':
    # Em produção, execute com um servidor WSGI (ex.: Waitress).
    # Aqui executamos sem debug para evitar o aviso do servidor de desenvolvimento.
    app.run(host='0.0.0.0', port=5000, debug=False)