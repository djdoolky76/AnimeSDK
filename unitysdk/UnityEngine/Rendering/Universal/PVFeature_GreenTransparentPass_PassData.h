#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E15700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_GreenTransparentPass_PassData_TypeDefinitionIndex = 47848;

	class PVFeature_GreenTransparentPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle greenColor; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle selectedTransparents; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GREENTRANSPARENTPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
