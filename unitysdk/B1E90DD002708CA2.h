#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtLockType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1E90DD002708CA2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x89276A0)
#define B1E90DD002708CA2__CTOR_OFFSET UNITYSDK_OFFSET(0x8927810)

inline static constexpr unsigned int B1E90DD002708CA2_TypeDefinitionIndex = 19747;

struct alignas(4) B1E90DD002708CA2
{
	::miHoYo::HYG::Entities::LookAtLockType F487A868B19270ED; // 0x10
	::System::Boolean B2496B24590517C5; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::LookAtLockType AC195050EBBD35D7, ::System::Boolean B75E4DF31B6D9D37)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LookAtLockType, ::System::Boolean))((::PBYTE)hIl2Cpp + B1E90DD002708CA2__CTOR_OFFSET))(this, AC195050EBBD35D7, B75E4DF31B6D9D37);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1E90DD002708CA2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
