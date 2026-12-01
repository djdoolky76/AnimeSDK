#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_HUMANCANNONBALLCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB24320)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HumanCannonballCameraConfig_TypeDefinitionIndex = 57349;

	class HumanCannonballCameraConfig : public ::System::Object
	{
	public:
		// static const ::System::Single MinFieldOfView; // 0x0
		// static const ::System::Single MaxFieldOfView; // 0x0
		::System::Single lookAheadDistance; // 0x10
		::UnityEngine::Vector3 followOffset; // 0x14
		::System::Single compositionYaw; // 0x20
		::System::Single pitchBias; // 0x24
		::System::Single pitchSmoothTime; // 0x28
		::System::Single radius; // 0x2C
		::System::Single fieldOfView; // 0x30
		::System::Single horizontalLeftOffsetPercent; // 0x34
		::System::Boolean pitchLimitUpEnabled; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single pitchLimitStartUp; // 0x3C
		::System::Single pitchLimitMaxUp; // 0x40
		::System::Boolean pitchLimitDownEnabled; // 0x44
		::System::Byte _padding1[0x3];
		::System::Single pitchLimitStartDown; // 0x48
		::System::Single pitchLimitMaxDown; // 0x4C
		::System::Single pitchLimitWeight; // 0x50
		::System::Boolean heightCompensationEnabled; // 0x54
		::System::Byte _padding2[0x3];
		::System::Single heightCompensationWeight; // 0x58
		::System::Single heightCompensationMax; // 0x5C
		::System::Boolean horizontalCompensationEnabled; // 0x60
		::System::Byte _padding3[0x3];
		::System::Single horizontalCompensationWeight; // 0x64
		::System::Single horizontalCompensationMax; // 0x68
		::System::Boolean radiusCorrectionEnabled; // 0x6C
		::System::Byte _padding4[0x3];
		::System::Single radiusCorrectionWeight; // 0x70
		::System::Single radiusMinShellDepth; // 0x74
		::System::Single radiusCorrectionMin; // 0x78
		::System::Single radiusCorrectionMax; // 0x7C
		::System::Boolean EnableZoom; // 0x80
		::System::Boolean EnableStretch; // 0x81
		::System::Boolean EnableShake; // 0x82
		::System::Byte _padding5[0x1];
		::System::Single ShakeScale; // 0x84
		::System::Single blendInDuration; // 0x88
		::System::Byte _padding6[0x4];
		::System::String* blendInCurveKey; // 0x90
		::System::Single blendOutDuration; // 0x98
		::System::Byte _padding7[0x4];
		::System::String* blendOutCurveKey; // 0xA0
		::System::Boolean enableNearClipPlaneOverride; // 0xA8
		::System::Byte _padding8[0x3];
		::System::Single nearClipPlane; // 0xAC
		::System::Boolean blockGroupStreaming; // 0xB0
		::System::Byte _padding9[0x3];
		::System::Single streamingLoadDistanceCoefficient; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONBALLCAMERACONFIG__CTOR_OFFSET))(this);
		}
	};
}
