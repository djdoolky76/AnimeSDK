#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimCalendarSignInRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class CalendarSignInActivityData; }

#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_FD44F6E313BF60A4_FCE9CA4AEF91C479_OFFSET UNITYSDK_OFFSET(0xC5DA2F0)
#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_FD44F6E313BF60A4__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D9A40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CalendarSignInActivityData_FD44F6E313BF60A4_TypeDefinitionIndex = 13399;

	class CalendarSignInActivityData_FD44F6E313BF60A4 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::CalendarSignInActivityData* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_FD44F6E313BF60A4__CTOR_OFFSET))(this);
		}

		::System::Void FCE9CA4AEF91C479(::Proto::ActivityCenterClaimCalendarSignInRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarSignInRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_FD44F6E313BF60A4_FCE9CA4AEF91C479_OFFSET))(this, B211F7802949BF11);
		}
	};
}
