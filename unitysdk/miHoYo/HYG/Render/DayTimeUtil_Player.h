#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_GETCURRENTTIME_OFFSET UNITYSDK_OFFSET(0xB5DE4B0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xB5DF5B0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_ISEND_OFFSET UNITYSDK_OFFSET(0xB5DE5C0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_SETSPEED_OFFSET UNITYSDK_OFFSET(0xB5DF440)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB5DE3E0)
#define MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xB5DF5C0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int DayTimeUtil_Player_TypeDefinitionIndex = 8124;

	class DayTimeUtil_Player : public ::System::Object
	{
	public:
		::System::Single _endTime; // 0x10
		::System::Single _speed; // 0x14
		::System::Single _currentTime; // 0x18

		::System::Void _ctor(::System::Single BDD0DF23054F365B, ::System::Single FDAEB81F276B114F, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER__CTOR_OFFSET))(this, BDD0DF23054F365B, FDAEB81F276B114F, F117D6EABE60D695);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_GET_SPEED_OFFSET))(this);
		}

		::System::Void SetSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_SETSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void Update(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Single GetCurrentTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_GETCURRENTTIME_OFFSET))(this);
		}

		::System::Boolean isEnd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEUTIL_PLAYER_ISEND_OFFSET))(this);
		}
	};
}
