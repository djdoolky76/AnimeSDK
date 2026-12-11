#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC3B336F685E2957_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA979C40)
#define EC3B336F685E2957__CTOR_OFFSET UNITYSDK_OFFSET(0xA979C30)

inline static constexpr unsigned int EC3B336F685E2957_TypeDefinitionIndex = 3696;

struct alignas(8) EC3B336F685E2957
{
	::System::Boolean F0671292525957AD; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18

	::System::Void _ctor(::System::Boolean FE15F5584C02D82F, ::System::Action_1<::AC2FCAAC4A134200>* A0BF8978F745C444)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_1<::AC2FCAAC4A134200>*))((::PBYTE)hIl2Cpp + EC3B336F685E2957__CTOR_OFFSET))(this, FE15F5584C02D82F, A0BF8978F745C444);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC3B336F685E2957_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
