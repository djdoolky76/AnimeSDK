#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4CFB4E6E1B995C0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD40ACD0)
#define F4CFB4E6E1B995C0__CTOR_OFFSET UNITYSDK_OFFSET(0xD40AF00)

inline static constexpr unsigned int F4CFB4E6E1B995C0_TypeDefinitionIndex = 18440;

struct alignas(8) F4CFB4E6E1B995C0
{
	::System::UInt64 F43678A5AD7B616C; // 0x10
	::System::Boolean FDACC0109E60A5E9; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* E72EDA4EF58A5DCB; // 0x20

	::System::Void _ctor(::System::UInt64 F43678A5AD7B616C, ::System::Boolean FDACC0109E60A5E9, ::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* E72EDA4EF58A5DCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>*))((::PBYTE)hIl2Cpp + F4CFB4E6E1B995C0__CTOR_OFFSET))(this, F43678A5AD7B616C, FDACC0109E60A5E9, E72EDA4EF58A5DCB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4CFB4E6E1B995C0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
