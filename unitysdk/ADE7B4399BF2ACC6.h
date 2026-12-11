#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2CA596753087C2C.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ADE7B4399BF2ACC6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5E9280)
#define ADE7B4399BF2ACC6_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC5E9260)
#define ADE7B4399BF2ACC6_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC5E9270)

inline static constexpr unsigned int ADE7B4399BF2ACC6_TypeDefinitionIndex = 13432;

struct alignas(8) ADE7B4399BF2ACC6
{
	::System::Collections::Generic::List_1<::B2CA596753087C2C>* EFA8676C94C1FFA5; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADE7B4399BF2ACC6_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADE7B4399BF2ACC6_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ADE7B4399BF2ACC6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
