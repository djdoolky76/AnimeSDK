#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHCIRCLE_OFFSET UNITYSDK_OFFSET(0xA9C0FA0)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHDEBUGTIME_OFFSET UNITYSDK_OFFSET(0xA9C0940)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHTIME_OFFSET UNITYSDK_OFFSET(0xA9C1640)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_SETHANDROTATION_OFFSET UNITYSDK_OFFSET(0xA9C0A90)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_START_OFFSET UNITYSDK_OFFSET(0xA9C1930)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_UPDATEHANDS_OFFSET UNITYSDK_OFFSET(0xA9C0E40)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA9C1800)
#define MIHOYO_HYG_ENTITIES_CLOCKTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C0E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ClockTool_TypeDefinitionIndex = 453;

	class ClockTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single _rotateParam; // 0x0
		::UnityEngine::Transform* hourHandTrans; // 0x20
		::UnityEngine::Transform* minuteHandTrans; // 0x28
		::UnityEngine::Transform* secondHandTrans; // 0x30
		::UnityEngine::Transform* circleTrans1; // 0x38
		::UnityEngine::Transform* circleTrans2; // 0x40
		::UnityEngine::Transform* circleTrans3; // 0x48
		::UnityEngine::Transform* circleTrans4; // 0x50
		::UnityEngine::Transform* circleTrans5; // 0x58
		::System::Single circleSpeed1; // 0x60
		::System::Boolean circleDir1; // 0x64
		::System::Byte _padding0[0x3];
		::System::Single circleSpeed2; // 0x68
		::System::Boolean circleDir2; // 0x6C
		::System::Byte _padding1[0x3];
		::System::Single circleSpeed3; // 0x70
		::System::Boolean circleDir3; // 0x74
		::System::Byte _padding2[0x3];
		::System::Single circleSpeed4; // 0x78
		::System::Boolean circleDir4; // 0x7C
		::System::Byte _padding3[0x3];
		::System::Single circleSpeed5; // 0x80
		::System::Boolean circleDir5; // 0x84
		::System::Byte _padding4[0x3];
		::System::Single _curTime; // 0x88
		::System::Single _hour; // 0x8C
		::System::Single _minute; // 0x90
		::System::Int32 _second; // 0x94
		::System::Single _interval; // 0x98
		::System::Boolean isDebugMode; // 0x9C
		::System::Byte _padding5[0x3];
		::System::Single debugSpeedMultiplier; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL__CTOR_OFFSET))(this);
		}

		::System::Void RefreshDebugTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHDEBUGTIME_OFFSET))(this);
		}

		::System::Void UpdateHands()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_UPDATEHANDS_OFFSET))(this);
		}

		::System::Void RefreshCircle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHCIRCLE_OFFSET))(this);
		}

		::System::Void RefreshTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_REFRESHTIME_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_UPDATE_OFFSET))(this);
		}

		::System::Void SetHandRotation(::System::Single F9ACC4BB8FA88FC2, ::System::Single B35FB22E91BD09D8, ::System::Int32 A3C50090E3D2FDF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_SETHANDROTATION_OFFSET))(this, F9ACC4BB8FA88FC2, B35FB22E91BD09D8, A3C50090E3D2FDF8);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKTOOL_START_OFFSET))(this);
		}
	};
}
