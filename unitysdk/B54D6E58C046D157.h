#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B54D6E58C046D157_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC154FC0)
#define B54D6E58C046D157__CTOR_OFFSET UNITYSDK_OFFSET(0xC155100)

inline static constexpr unsigned int B54D6E58C046D157_TypeDefinitionIndex = 11751;

struct alignas(8) B54D6E58C046D157
{
	::System::UInt64 FD5B91EFB488FB08; // 0x10
	::System::Boolean F0671292525957AD; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x20
	::System::Boolean A321AD9882247554; // 0x28

	::System::Void _ctor(::System::UInt64 AB401300A4C9FCAC, ::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444, ::System::Boolean F71691BF6CD1ED3F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B54D6E58C046D157__CTOR_OFFSET))(this, AB401300A4C9FCAC, FE15F5584C02D82F, A0BF8978F745C444, F71691BF6CD1ED3F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B54D6E58C046D157_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
