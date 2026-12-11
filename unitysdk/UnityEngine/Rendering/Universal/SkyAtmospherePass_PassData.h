#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AtmosphereData_Atmosphere.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeShader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E105C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyAtmospherePass_PassData_TypeDefinitionIndex = 47831;

	class SkyAtmospherePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* compute; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* frustumCorners; // 0x18
		::UnityEngine::Vector2Int skyViewSize; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle skyView; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle transmittance; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle multiScattering; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle skyviewSHBuffer; // 0x40
		::System::Boolean useScatteringLut; // 0x48
		::System::Boolean useGlobalData; // 0x49
		::System::Byte _padding0[0x2];
		::AtmosphereData_Atmosphere atmosphere; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
