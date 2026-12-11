#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AtmosphereData;
namespace UnityEngine { class ComputeShader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E105B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyAtmospherePass_PassSettings_TypeDefinitionIndex = 47830;

	class SkyAtmospherePass_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* skyAtmosphereCompute; // 0x10
		::AtmosphereData* atmosphereData; // 0x18
		::System::Boolean useGlobalData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYATMOSPHEREPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
