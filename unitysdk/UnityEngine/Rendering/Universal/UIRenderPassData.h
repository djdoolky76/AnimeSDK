#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rect.h"

class FinalPostBlitHandoff;
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class UIRenderPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB6FA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UIRenderPassData_TypeDefinitionIndex = 47654;

	class UIRenderPassData
	{
	public:
		::UnityEngine::Rendering::Universal::UIRenderPass* pass; // 0x40
		::UnityEngine::Camera* baseCamera; // 0x48
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x50
		::FinalPostBlitHandoff* finalPostBlitHandoff; // 0x408
		::UnityEngine::Material* clearMaterial; // 0x410
		::System::Boolean hasTransparentBeforeUI; // 0x418
		::System::Boolean blitToBackbuffer; // 0x419
		::System::Boolean drawDeferredFinalBlit; // 0x41A
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle transparentBeforeUIList; // 0x41C
		::UnityEngine::Rect viewportRect; // 0x424

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UIRENDERPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
