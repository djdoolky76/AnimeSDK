#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F18E23985DB2392D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB10FF00)

inline static constexpr unsigned int F18E23985DB2392D_TypeDefinitionIndex = 6390;

struct alignas(8) F18E23985DB2392D
{
	::System::Boolean FDACC0109E60A5E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action* E72EDA4EF58A5DCB; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F18E23985DB2392D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
