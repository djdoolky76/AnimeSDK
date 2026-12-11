#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ClockRotationAxis.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_CLOCKMONO_CACHEAXISVECTORS_OFFSET UNITYSDK_OFFSET(0xB35F490)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_DOANNOUNCEONHOUR_OFFSET UNITYSDK_OFFSET(0xB35FC70)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_GETAXISVECTOR_OFFSET UNITYSDK_OFFSET(0xB35FB70)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB360500)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHDEBUGTIME_OFFSET UNITYSDK_OFFSET(0xB35FEC0)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHPENDULUM_OFFSET UNITYSDK_OFFSET(0xB360010)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHTIME_OFFSET UNITYSDK_OFFSET(0xB35EE40)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_SETHANDROTATION_OFFSET UNITYSDK_OFFSET(0xB35F0D0)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_START_OFFSET UNITYSDK_OFFSET(0xB360440)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_UPDATEHANDS_OFFSET UNITYSDK_OFFSET(0xB3602D0)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0xB360190)
#define MIHOYO_HYG_ENTITIES_CLOCKMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xB35F450)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ClockMono_TypeDefinitionIndex = 7222;

	class ClockMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* hourHandTrans; // 0x20
		::UnityEngine::Transform* minuteHandTrans; // 0x28
		::UnityEngine::Transform* secondHandTrans; // 0x30
		::UnityEngine::Transform* pendulumTrans; // 0x38
		::System::Single pendulumSwingAngle; // 0x40
		::miHoYo::HYG::Entities::ClockRotationAxis handRotationAxis; // 0x44
		::miHoYo::HYG::Entities::ClockRotationAxis pendulumRotationAxis; // 0x48
		::System::Single _latestAnnouncementTime; // 0x4C
		::System::Boolean _timeInitialized; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single _curTime; // 0x54
		::System::Single _hour; // 0x58
		::System::Single _minute; // 0x5C
		::System::Int32 _second; // 0x60
		::System::Single _interval; // 0x64
		::UnityEngine::Vector3 _handAxisVector; // 0x68
		::UnityEngine::Vector3 _pendulumAxisVector; // 0x74
		::System::Boolean isRealTime; // 0x80
		::System::Boolean isDebugMode; // 0x81
		::System::Byte _padding1[0x2];
		::System::Single debugSpeedMultiplier; // 0x84
		::System::Boolean announceOnHour; // 0x88
		::System::Byte _padding2[0x3];
		::System::UInt32 announceOnHourWEvent; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO__CTOR_OFFSET))(this);
		}

		::System::Void RefreshTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHTIME_OFFSET))(this);
		}

		::System::Void SetHandRotation(::System::Single F9ACC4BB8FA88FC2, ::System::Single B35FB22E91BD09D8, ::System::Int32 A3C50090E3D2FDF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_SETHANDROTATION_OFFSET))(this, F9ACC4BB8FA88FC2, B35FB22E91BD09D8, A3C50090E3D2FDF8);
		}

		::System::Void CacheAxisVectors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_CACHEAXISVECTORS_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetAxisVector(::miHoYo::HYG::Entities::ClockRotationAxis EC12E2CAB40B9172)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::ClockRotationAxis))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_GETAXISVECTOR_OFFSET))(EC12E2CAB40B9172);
		}

		::System::Void DoAnnounceOnHour()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_DOANNOUNCEONHOUR_OFFSET))(this);
		}

		::System::Void RefreshDebugTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHDEBUGTIME_OFFSET))(this);
		}

		::System::Void RefreshPendulum()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_REFRESHPENDULUM_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_START_OFFSET))(this);
		}

		::System::Void UpdateHands()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_UPDATEHANDS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOCKMONO_ONENABLE_OFFSET))(this);
		}
	};
}
