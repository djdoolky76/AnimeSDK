#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC935C8F859BD2E0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC55CB0)

inline static constexpr unsigned int EC935C8F859BD2E0_TypeDefinitionIndex = 4668;

struct alignas(8) EC935C8F859BD2E0
{
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::System::Single B46EDD121193FFAE; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC935C8F859BD2E0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
