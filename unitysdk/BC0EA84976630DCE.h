#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC0EA84976630DCE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8849A70)

inline static constexpr unsigned int BC0EA84976630DCE_TypeDefinitionIndex = 19369;

struct alignas(4) BC0EA84976630DCE
{
	::System::Boolean ABCC8B4DE44EB137; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single BA481957B1FDB66A; // 0x14
	::System::Single B8D00553EE1DEA48; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC0EA84976630DCE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
