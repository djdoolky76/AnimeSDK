#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBAC67D4C0356BB6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xABDBCA0)
#define BBAC67D4C0356BB6__CTOR_OFFSET UNITYSDK_OFFSET(0xABDBC90)

inline static constexpr unsigned int BBAC67D4C0356BB6_TypeDefinitionIndex = 4466;

struct alignas(4) BBAC67D4C0356BB6
{
	::System::Boolean B2496B24590517C5; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single FFA13C62F4DB3358; // 0x14
	::System::Single BDCDB88773321A98; // 0x18

	::System::Void _ctor(::System::Boolean B8C0B7566248079F, ::System::Single FFA13C62F4DB3358, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BBAC67D4C0356BB6__CTOR_OFFSET))(this, B8C0B7566248079F, FFA13C62F4DB3358, BDCDB88773321A98);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBAC67D4C0356BB6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
