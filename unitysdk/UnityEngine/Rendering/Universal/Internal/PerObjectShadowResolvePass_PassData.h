#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowResolveQualityLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB1400)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowResolvePass_PassData_TypeDefinitionIndex = 48248;

	class PerObjectShadowResolvePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* m_Material; // 0x10
		::UnityEngine::Material* m_UpsampleMaterial; // 0x18
		::UnityEngine::Rendering::Universal::SoftShadowQuality softShadowQuality; // 0x20
		::System::Int32 lowResHeight; // 0x24
		::UnityEngine::Rendering::Universal::ShadowResolveQualityLevel quality; // 0x28
		::System::Int32 lowResWidth; // 0x2C
		::UnityEngine::Rendering::Universal::SoftShadowFilter softShadowFilter; // 0x30
		::System::Boolean upsample; // 0x34
		::System::Boolean isMobileRP; // 0x35
		::System::Boolean softShadows; // 0x36
		::System::Boolean upsampleInDeferred; // 0x37
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle lowResTarget; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x40
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle target; // 0x48
		::UnityEngine::Vector4 lightShadowParams; // 0x50
		::UnityEngine::Vector4 fadeParams; // 0x60
		::UnityEngine::Vector4 lightShadowOffset0; // 0x70
		::UnityEngine::Vector4 lightShadowOffset1; // 0x80
		::UnityEngine::Vector4 pcssParams; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWRESOLVEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
