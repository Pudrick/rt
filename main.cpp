#include "scene/scene.hpp"
#include "camera/camera.hpp"
#include "renderer/renderer.hpp"
#include "postprocess/asciiimage.hpp"
#include "displayer/asciidisplayer.hpp"

int main()
{
    const Scene scene;
    const Camera camera;
    const Renderer renderer;
    const auto image = renderer.render(scene, camera);
    const ASCIIDisplayer asciiDisplayer;
    asciiDisplayer.display(ASCIIImage(image));
}