#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::SeatSlot { class SeatCustomRule; }

#define BD6EDFC9DDC7F474_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBDC9F70)
#define BD6EDFC9DDC7F474_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBDC9F50)
#define BD6EDFC9DDC7F474_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBDC9F60)

inline static constexpr unsigned int BD6EDFC9DDC7F474_TypeDefinitionIndex = 10848;

struct alignas(8) BD6EDFC9DDC7F474
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>*))((::PBYTE)hIl2Cpp + BD6EDFC9DDC7F474_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD6EDFC9DDC7F474_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD6EDFC9DDC7F474_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
