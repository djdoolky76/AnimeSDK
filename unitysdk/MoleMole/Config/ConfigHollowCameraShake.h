#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ParamType.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ShakeAtom.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCAMERASHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1333D440)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowCameraShake_TypeDefinitionIndex = 73543;

	class ConfigHollowCameraShake : public ::System::Object
	{
	public:
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomX; // 0x10
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleY; // 0x30
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomY; // 0x50
		::UnityEngine::AnimationCurve* shakeFadeCurve; // 0x70
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleZ; // 0x78
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleX; // 0x98
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomZ; // 0xB8
		::System::Single delayTime; // 0xD8
		::System::Int32 AudioID; // 0xDC
		::System::Single shakeDuration; // 0xE0
		::System::Single shakeAmplituedePowerDirZ; // 0xE4
		::System::Int32 frequency; // 0xE8
		::System::Boolean isEnableShakeFade; // 0xEC
		::System::Byte _padding0[0x3];
		::System::Single shakeAmplitudePowerDirX; // 0xF0
		::System::Single shakeAmplitudePowerDirY; // 0xF4
		::System::Single shakeDirXY; // 0xF8
		::MoleMole::Config::ConfigHollowCameraShake_ParamType paramType; // 0xFC
		::System::Single shakeOffsetAngleDirXY; // 0x100
		::System::Single shakeAmplitudeOffsetXYZ; // 0x104

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCAMERASHAKE__CTOR_OFFSET))(this);
		}
	};
}
