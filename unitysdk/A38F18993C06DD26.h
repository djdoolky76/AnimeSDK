#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A38F18993C06DD26_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4DB6C0)
#define A38F18993C06DD26__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DB6B0)

inline static constexpr unsigned int A38F18993C06DD26_TypeDefinitionIndex = 18821;

struct alignas(8) A38F18993C06DD26
{
	::System::UInt64 A727723F6E06D92B; // 0x10
	::System::Boolean F0671292525957AD; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x20

	::System::Void _ctor(::System::UInt64 ABFAD7FE0F7779B9, ::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + A38F18993C06DD26__CTOR_OFFSET))(this, ABFAD7FE0F7779B9, FE15F5584C02D82F, A0BF8978F745C444);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A38F18993C06DD26_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
