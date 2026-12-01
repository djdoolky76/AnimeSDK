#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigPageCameraBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigCameraNoise; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGPAGECAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB1BFC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPageCamera_TypeDefinitionIndex = 83714;

	class ConfigPageCamera : public ::MoleMole::Config::ConfigPageCameraBase
	{
	public:
		::System::String* stretchCameraKey; // 0x10
		::UnityEngine::AnimationCurve* initToSpecialCameraFovCurve; // 0x18
		::MoleMole::Config::ConfigCameraNoise* cameraNoiseProfile; // 0x20
		::UnityEngine::AnimationCurve* initTranslationCurveSpecial; // 0x28
		::UnityEngine::AnimationCurve* initTranslationCurve; // 0x30
		::UnityEngine::AnimationCurve* initToSpecialTranslationCurve; // 0x38
		::UnityEngine::AnimationCurve* noiseBlendSpeedCurve; // 0x40
		::UnityEngine::AnimationCurve* initCameraFovCurve; // 0x48
		::UnityEngine::AnimationCurve* initCameraFovCurveSpecial; // 0x50
		::System::Single bornCameraFov; // 0x58
		::System::Boolean applySpecialCameraAimPosition; // 0x5C
		::System::Boolean applyAimPosition; // 0x5D
		::System::Boolean applySpecialCameraPosition; // 0x5E
		::System::Boolean applySpecialCameraTranslation; // 0x5F
		::System::Single initCameraFov; // 0x60
		::UnityEngine::Vector3 bornAimPositionSpecial; // 0x64
		::System::Single initDuration; // 0x70
		::UnityEngine::Vector3 bornAimPosition; // 0x74
		::UnityEngine::Vector3 initPositionSpecial; // 0x80
		::System::Boolean applySpecialCameraFov; // 0x8C
		::System::Byte _padding0[0x3];
		::System::Single bornCameraFovSpecial; // 0x90
		::System::Single initCameraFovSpecial; // 0x94
		::UnityEngine::Vector3 initAimPosition; // 0x98
		::UnityEngine::Vector3 initAimPositionSpecial; // 0xA4
		::UnityEngine::Vector3 initPosition; // 0xB0
		::UnityEngine::Vector3 bornPositionSpecial; // 0xBC
		::UnityEngine::Vector3 bornPosition; // 0xC8
		::System::Single noiseBlendDuration; // 0xD4
		::System::Single initToSpecialDuration; // 0xD8
		::System::Single initDurationSpecial; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPAGECAMERA__CTOR_OFFSET))(this);
		}
	};
}
