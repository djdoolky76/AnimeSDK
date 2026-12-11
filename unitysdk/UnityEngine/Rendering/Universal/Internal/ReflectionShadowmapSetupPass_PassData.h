#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D221D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionShadowmapSetupPass_PassData_TypeDefinitionIndex = 47230;

	class ReflectionShadowmapSetupPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle defaultShadowTexture; // 0x4B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
