#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_CustomCameraSettings; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E56BE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIPass_PassData_TypeDefinitionIndex = 48000;

	class TransparentBeforeUIPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_CustomCameraSettings* cameraSettings; // 0x4B8
		::UnityEngine::Rendering::Universal::TransparentBeforeUIPass* pass; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle backbuffer; // 0x4C8
		::UnityEngine::Vector2Int targetSize; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x4E0
		::UnityEngine::Rendering::DrawingSettings drawingSettings; // 0x4E8
		::UnityEngine::Rendering::RenderStateBlock renderStateBlock; // 0x5AC
		::System::Boolean blitToCameraTarget; // 0x618
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x61C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x634

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
