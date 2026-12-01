#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScopedFrontCameraControlEmotionOverrideEffector.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ScopedFrontCameraControlEmotion; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET_APPLYOVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0x125A9700)
#define MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x125A9780)
#define MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET___BASE_APPLYOVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0x125A9790)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraScopedFrontOverrideEffector_EffectorOffset_TypeDefinitionIndex = 74458;

	class ConfigCameraScopedFrontOverrideEffector_EffectorOffset : public ::MoleMole::Config::ScopedFrontCameraControlEmotionOverrideEffector
	{
	public:
		::UnityEngine::Vector3 EffectorOffset; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET__CTOR_OFFSET))(this);
		}

		::System::Void ApplyOverrideConfig(::MoleMole::Config::ScopedFrontCameraControlEmotion* config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScopedFrontCameraControlEmotion*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET_APPLYOVERRIDECONFIG_OFFSET))(this, config);
		}

		::System::Void __base_ApplyOverrideConfig(::MoleMole::Config::ScopedFrontCameraControlEmotion* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ScopedFrontCameraControlEmotion*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASCOPEDFRONTOVERRIDEEFFECTOR_EFFECTOROFFSET___BASE_APPLYOVERRIDECONFIG_OFFSET))(this, P0);
		}
	};
}
