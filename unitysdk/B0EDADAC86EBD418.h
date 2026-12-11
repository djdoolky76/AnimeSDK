#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0EDADAC86EBD418_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB51CA0)
#define B0EDADAC86EBD418__CTOR_OFFSET UNITYSDK_OFFSET(0xBB51C90)

inline static constexpr unsigned int B0EDADAC86EBD418_TypeDefinitionIndex = 10018;

struct alignas(8) B0EDADAC86EBD418
{
	::System::String* F0AEDE923F33A101; // 0x10

	::System::Void _ctor(::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B0EDADAC86EBD418__CTOR_OFFSET))(this, F0AEDE923F33A101);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0EDADAC86EBD418_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
