#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0EABE0119C904E8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB995220)
#define B0EABE0119C904E8__CTOR_OFFSET UNITYSDK_OFFSET(0xB9953B0)

inline static constexpr unsigned int B0EABE0119C904E8_TypeDefinitionIndex = 991;

struct alignas(4) B0EABE0119C904E8
{
	::System::Single B8C8D9480ED68F9F; // 0x10

	::System::Void _ctor(::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B0EABE0119C904E8__CTOR_OFFSET))(this, AD4685B9D31C01D3);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0EABE0119C904E8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
