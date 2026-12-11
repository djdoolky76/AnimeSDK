#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render { class DayTimeOverrideController; }
namespace miHoYo::HYG::Render { class DayTimeUtil_Player; }

#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_CHECKPAUSE_OFFSET UNITYSDK_OFFSET(0xB5DE830)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_CONTINUE_OFFSET UNITYSDK_OFFSET(0xB5DE6A0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GETTIME_OFFSET UNITYSDK_OFFSET(0xB5DEBD0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xB5DE130)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_OVERRIDECONTROLLER_OFFSET UNITYSDK_OFFSET(0xB5DEEE0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xB5DE770)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_TIMEOFDAY_OFFSET UNITYSDK_OFFSET(0xB5DE740)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_USESERVERTIME_OFFSET UNITYSDK_OFFSET(0xB5DE660)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB5DEF00)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB5DE790)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PAUSE_OFFSET UNITYSDK_OFFSET(0xB5DF110)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAY_OFFSET UNITYSDK_OFFSET(0xB5DF1B0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_SETSPEED_OFFSET UNITYSDK_OFFSET(0xB5DF260)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_SETTIME_OFFSET UNITYSDK_OFFSET(0xB5DF020)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_SET_SPEED_OFFSET UNITYSDK_OFFSET(0xB5DF4F0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_SET_USESERVERTIME_OFFSET UNITYSDK_OFFSET(0xB5DEEF0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_START_OFFSET UNITYSDK_OFFSET(0xB5DEA00)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB5DE140)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB5DE970)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int DayTimeUtil_TypeDefinitionIndex = 8125;

	class DayTimeUtil
	{
	public:
		::System::Single count; // 0x20
		::System::Single beginHour; // 0x24
		::System::Single dayTime; // 0x28
		::System::Boolean isPause; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single _localTimeCount; // 0x30
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Render::DayTimeOverrideController* _overrideController; // 0x38
		::System::Boolean useServerTime; // 0x40
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Render::DayTimeUtil_Player* _player; // 0x48
		::System::Single _speed; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_UPDATE_OFFSET))(this);
		}

		::System::Boolean get_UseServerTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_USESERVERTIME_OFFSET))(this);
		}

		::System::Void Continue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_CONTINUE_OFFSET))(this);
		}

		::System::Single get_TimeOfDay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_TIMEOFDAY_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_SPEED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_START_OFFSET))(this);
		}

		::System::Single GetTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GETTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Render::DayTimeOverrideController* get_OverrideController()
		{
			return ((::miHoYo::HYG::Render::DayTimeOverrideController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_GET_OVERRIDECONTROLLER_OFFSET))(this);
		}

		::System::Void set_UseServerTime(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_SET_USESERVERTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckPause(::System::UInt32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_CHECKPAUSE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetTime(::System::Single B0A516A1CC45A8EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_SETTIME_OFFSET))(this, B0A516A1CC45A8EF);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PAUSE_OFFSET))(this);
		}

		::System::Void Play(::miHoYo::HYG::Render::DayTimeUtil_Player* AD383174ABECCEC0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::DayTimeUtil_Player*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAY_OFFSET))(this, AD383174ABECCEC0);
		}

		::System::Void SetSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_SETSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
