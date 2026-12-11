#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class CalendarSignInCumulativeSlotData; }

#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B14620DE6B2A53A4_EA2F93861C49757B_OFFSET UNITYSDK_OFFSET(0xC5DA680)
#define MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B14620DE6B2A53A4__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D91F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CalendarSignInActivityData_B14620DE6B2A53A4_TypeDefinitionIndex = 13402;

	class CalendarSignInActivityData_B14620DE6B2A53A4 : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CalendarSignInCumulativeSlotData*>* BEA00A83861353F5; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B14620DE6B2A53A4__CTOR_OFFSET))(this);
		}

		::System::Int32 EA2F93861C49757B(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CALENDARSIGNINACTIVITYDATA_B14620DE6B2A53A4_EA2F93861C49757B_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
