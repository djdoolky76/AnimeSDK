#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowResolveQualityLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2D2E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData_TypeDefinitionIndex = 47256;

	class ScreenSpaceShadows_ScreenSpaceShadowsPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x18
		::UnityEngine::Vector4 cascadeDitherParams; // 0x20
		::UnityEngine::Rendering::Universal::SoftShadowQuality softShadowQuality; // 0x30
		::System::Single pcssSearchRadius; // 0x34
		::UnityEngine::Matrix4x4 invViewProj; // 0x38
		::UnityEngine::Rendering::Universal::SoftShadowFilter filterType; // 0x78
		::UnityEngine::Rendering::Universal::ShadowResolveQualityLevel quality; // 0x7C
		::System::Single pcssFilterRadius; // 0x80
		::System::Boolean upsample; // 0x84
		::System::Boolean isMobileRP; // 0x85
		::System::Boolean softShadows; // 0x86
		::System::Byte _padding0[0x1];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle target; // 0x88
		::UnityEngine::Vector2 offset; // 0x90
		::System::Single pcssTransitionDistance; // 0x98
		::System::Int32 shadowmapID; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_SCREENSPACESHADOWSPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
