#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5900EB8B4A9AFB7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86DE8E0)
#define E5900EB8B4A9AFB7__CTOR_OFFSET UNITYSDK_OFFSET(0x86DE9D0)

inline static constexpr unsigned int E5900EB8B4A9AFB7_TypeDefinitionIndex = 2012;

struct alignas(8) E5900EB8B4A9AFB7
{
	::System::Boolean F0671292525957AD; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18

	::System::Void _ctor(::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + E5900EB8B4A9AFB7__CTOR_OFFSET))(this, FE15F5584C02D82F, A0BF8978F745C444);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5900EB8B4A9AFB7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
