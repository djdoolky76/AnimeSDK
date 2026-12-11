#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC5799983F50FFC4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5198C0)
#define EC5799983F50FFC4__CTOR_OFFSET UNITYSDK_OFFSET(0xB5198B0)

inline static constexpr unsigned int EC5799983F50FFC4_TypeDefinitionIndex = 7776;

struct alignas(4) EC5799983F50FFC4
{
	::System::UInt32 BE9DCBDC2AB27370; // 0x10

	::System::Void _ctor(::System::UInt32 BE9DCBDC2AB27370)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EC5799983F50FFC4__CTOR_OFFSET))(this, BE9DCBDC2AB27370);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC5799983F50FFC4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
