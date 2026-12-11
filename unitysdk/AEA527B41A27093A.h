#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEA527B41A27093A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC933860)
#define AEA527B41A27093A__CTOR_OFFSET UNITYSDK_OFFSET(0xC933850)

inline static constexpr unsigned int AEA527B41A27093A_TypeDefinitionIndex = 14921;

struct alignas(8) AEA527B41A27093A
{
	::System::String* EEA3E2B889B6419D; // 0x10

	::System::Void _ctor(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AEA527B41A27093A__CTOR_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEA527B41A27093A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
