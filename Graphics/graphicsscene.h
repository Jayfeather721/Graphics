#ifndef GRAPHICSSCENE_H
#define GRAPHICSSCENE_H

#include <QGraphicsScene>
#include <QPainter>

class GraphicsScene : public QGraphicsScene
{
    Q_OBJECT

public:
    explicit GraphicsScene(QObject *parent = nullptr);

protected:
    void drawBackground(QPainter *painter,
                        const QRectF &rect) override;
};

#endif // GRAPHICSSCENE_H
