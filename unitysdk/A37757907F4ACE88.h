#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A37757907F4ACE88_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D65FD0)
#define A37757907F4ACE88__CTOR_OFFSET UNITYSDK_OFFSET(0x8D65FC0)

inline static constexpr unsigned int A37757907F4ACE88_TypeDefinitionIndex = 21179;

struct alignas(8) A37757907F4ACE88
{
	::System::Boolean FDACC0109E60A5E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::miHoYo::HYG::Entities::ATLStateInfo>* E72EDA4EF58A5DCB; // 0x18

	::System::Void _ctor(::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::miHoYo::HYG::Entities::ATLStateInfo>* E72EDA4EF58A5DCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::Entities::ATLStateInfo>*))((::PBYTE)hIl2Cpp + A37757907F4ACE88__CTOR_OFFSET))(this, FDACC0109E60A5E9, E72EDA4EF58A5DCB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A37757907F4ACE88_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
