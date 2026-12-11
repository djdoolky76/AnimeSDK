#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B011F8AB414F5486_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7CB1B0)
#define B011F8AB414F5486__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CB190)

inline static constexpr unsigned int B011F8AB414F5486_TypeDefinitionIndex = 8880;

struct alignas(8) B011F8AB414F5486
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::System::Boolean F0671292525957AD; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x20
	::System::Boolean A321AD9882247554; // 0x28

	::System::Void _ctor(::System::UInt64 BA93C19BAFEF9407, ::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444, ::System::Boolean F71691BF6CD1ED3F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B011F8AB414F5486__CTOR_OFFSET))(this, BA93C19BAFEF9407, FE15F5584C02D82F, A0BF8978F745C444, F71691BF6CD1ED3F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B011F8AB414F5486_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
