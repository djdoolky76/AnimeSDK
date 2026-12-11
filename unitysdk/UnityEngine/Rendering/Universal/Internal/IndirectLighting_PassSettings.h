#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_IndirecDiffuseType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_IndirectSpecularType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_ResolveQuality.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E791A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int IndirectLighting_PassSettings_TypeDefinitionIndex = 48138;

	class IndirectLighting_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Shader* indirectLightingShader; // 0x10
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirecDiffuseType indirectDiffuseType; // 0x18
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirectSpecularType indirectSpecularType; // 0x1C
		::System::Boolean highPrecisionSpecular; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::Internal::IndirectLighting_ResolveQuality resolveQuality; // 0x24
		::System::Boolean upsample; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_INDIRECTLIGHTING_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
