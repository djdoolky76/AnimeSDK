#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterCalendarSignInMakeUpRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class CalendarSignInActivityData; }

#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B6D2E10356854DBB_A02C3A77A620D818_OFFSET UNITYSDK_OFFSET(0xC5DA420)
#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B6D2E10356854DBB__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D8B10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CalendarSignInActivityData_B6D2E10356854DBB_TypeDefinitionIndex = 13400;

	class CalendarSignInActivityData_B6D2E10356854DBB : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::CalendarSignInActivityData* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B6D2E10356854DBB__CTOR_OFFSET))(this);
		}

		::System::Void A02C3A77A620D818(::Proto::ActivityCenterCalendarSignInMakeUpRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B6D2E10356854DBB_A02C3A77A620D818_OFFSET))(this, B211F7802949BF11);
		}
	};
}
