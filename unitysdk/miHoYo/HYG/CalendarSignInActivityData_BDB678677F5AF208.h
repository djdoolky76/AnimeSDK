#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimCalendarCumulativeRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class CalendarSignInActivityData; }

#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_BDB678677F5AF208_A2D61285B6CD5B9C_OFFSET UNITYSDK_OFFSET(0xC5DA550)
#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_BDB678677F5AF208__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D7990)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CalendarSignInActivityData_BDB678677F5AF208_TypeDefinitionIndex = 13401;

	class CalendarSignInActivityData_BDB678677F5AF208 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::CalendarSignInActivityData* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_BDB678677F5AF208__CTOR_OFFSET))(this);
		}

		::System::Void A2D61285B6CD5B9C(::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimCalendarCumulativeRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_BDB678677F5AF208_A2D61285B6CD5B9C_OFFSET))(this, B211F7802949BF11);
		}
	};
}
