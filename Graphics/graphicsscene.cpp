#include "graphicsscene.h"

GraphicsScene::GraphicsScene(QObject *parent)
    : QGraphicsScene(parent)
{
}

void GraphicsScene::drawBackground(QPainter *painter,
                                   const QRectF &rect)
{
    const int cellSize = 20;

    QColor color1(240, 240, 240);
    QColor color2(220, 220, 220);

    int startX = static_cast<int>(rect.left()) / cellSize;
    int startY = static_cast<int>(rect.top()) / cellSize;

    int endX = static_cast<int>(rect.right()) / cellSize;
    int endY = static_cast<int>(rect.bottom()) / cellSize;

    for (int y = startY; y <= endY; ++y)
    {
        for (int x = startX; x <= endX; ++x)
        {
            QRect r(x * cellSize,
                    y * cellSize,
                    cellSize,
                    cellSize);

            painter->fillRect(
                r,
                ((x + y) % 2) ? color1 : color2
                );
        }
    }
}
