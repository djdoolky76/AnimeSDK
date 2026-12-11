#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define LOOKATIKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4ECBF0)

inline static constexpr unsigned int LookAtIKConfig_TypeDefinitionIndex = 18860;

class LookAtIKConfig : public ::System::Object
{
public:
	::System::Single maxSpeed; // 0x10
	::System::Single maxAcceleration; // 0x14
	::System::Single armLength; // 0x18
	::System::Single slowAngle; // 0x1C
	::System::Single deadAngle; // 0x20
	::System::Single timeToTargetVelocity; // 0x24
	::System::Single maxYawAngle; // 0x28
	::System::Single minYawAngle; // 0x2C
	::System::Single maxPitchAngle; // 0x30
	::System::Single minPitchAngle; // 0x34
	::System::Single bodyWeight; // 0x38
	::System::Single headWeight; // 0x3C
	::System::Single eyesWeight; // 0x40
	::System::Single clampWeight; // 0x44
	::System::Single clampWeightHead; // 0x48
	::System::Single clampWeightEyes; // 0x4C
	::System::Int32 clampSmoothing; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* spineWeightCurve; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKATIKCONFIG__CTOR_OFFSET))(this);
	}
};
