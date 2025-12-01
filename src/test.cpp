#include <QApplication>
#include <QMainWindow>
#include <QOpenGLWidget>
#include <iostream>

class SimpleGLWidget : public QOpenGLWidget{
    protected:
    void initializeGL() override{
        glClearColor(0.1f,0.3f,0.6f,1.0f);
    }
    void paintGL() override{
        glClear(GL_COLOR_BUFFER_BIT);
    }
};

int main(int argc,char *argv[]){
    std::cout<<"Started\n";
    QApplication app(argc,argv);

    QMainWindow window;
    window.setCentralWidget(new SimpleGLWidget);
    window.resize(800,600);
    window.show();

    std::cout<<"Show Qt\n";
    return app.exec();
}