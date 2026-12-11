#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E87050)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthNormalOnlyPass_PassData_TypeDefinitionIndex = 48164;

	class DepthNormalOnlyPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* shaderTagIds; // 0x4B8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraNormalsTexture; // 0x4C0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepthTexture; // 0x4C8
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x4D0
		::System::Boolean enableRenderingLayers; // 0x4E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
