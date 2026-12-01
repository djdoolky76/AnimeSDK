#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ShakeAtom.h"
#include "unitysdk/MoleMole/ConfigGalgameAvatarCameraShake_ParamType.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIGGALGAMEAVATARCAMERASHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4FA940)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigGalgameAvatarCameraShake_TypeDefinitionIndex = 84712;

	class ConfigGalgameAvatarCameraShake : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* shakeFadeCurve; // 0x10
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomZ; // 0x18
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomY; // 0x38
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleY; // 0x58
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomX; // 0x78
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleZ; // 0x98
		::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom AmplitudeAtomAngleX; // 0xB8
		::System::Single shakeOffsetAngleDirXY; // 0xD8
		::System::Int32 frequency; // 0xDC
		::System::Single shakeDuration; // 0xE0
		::System::Single shakeAmplitudePowerDirX; // 0xE4
		::System::Boolean isEnableShakeFade; // 0xE8
		::System::Byte _padding0[0x3];
		::System::Single shakeAmplitudeOffsetXYZ; // 0xEC
		::System::Single shakeAmplitudePowerDirY; // 0xF0
		::System::Single shakeDirXY; // 0xF4
		::System::Single delayTime; // 0xF8
		::MoleMole::ConfigGalgameAvatarCameraShake_ParamType paramType; // 0xFC
		::System::Single shakeAmplituedePowerDirZ; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARCAMERASHAKE__CTOR_OFFSET))(this);
		}
	};
}
