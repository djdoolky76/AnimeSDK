#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0794AFA033B8C73_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA92A00)
#define F0794AFA033B8C73__CTOR_OFFSET UNITYSDK_OFFSET(0xAA92B70)

inline static constexpr unsigned int F0794AFA033B8C73_TypeDefinitionIndex = 3976;

struct alignas(4) F0794AFA033B8C73
{
	::System::Int32 AB72DF20C32FC406; // 0x10
	::System::Boolean A22745965382A559; // 0x14

	::System::Void _ctor(::System::Int32 AB72DF20C32FC406, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F0794AFA033B8C73__CTOR_OFFSET))(this, AB72DF20C32FC406, A22745965382A559);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0794AFA033B8C73_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
