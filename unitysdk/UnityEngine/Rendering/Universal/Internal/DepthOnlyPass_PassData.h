#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D642A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthOnlyPass_PassData_TypeDefinitionIndex = 47447;

	class DepthOnlyPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::ShaderTagId shaderTagId; // 0x4B8
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x4BC
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x4D4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
