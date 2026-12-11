#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D97A60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AOVolumeFeature_AOVolumePass_PassData_TypeDefinitionIndex = 47576;

	class AOVolumeFeature_AOVolumePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle target; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_AOVOLUMEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
