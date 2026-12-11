#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A18FAF5C323F020C.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F42F568912F937A2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA36620)
#define F42F568912F937A2__CTOR_OFFSET UNITYSDK_OFFSET(0xCA367C0)

inline static constexpr unsigned int F42F568912F937A2_TypeDefinitionIndex = 15283;

struct alignas(4) F42F568912F937A2
{
	::A18FAF5C323F020C E811409B9F9C9AF4; // 0x10

	::System::Void _ctor(::A18FAF5C323F020C ED31D146CF915E0A)
	{
		return ((::System::Void(*)(::PVOID, ::A18FAF5C323F020C))((::PBYTE)hIl2Cpp + F42F568912F937A2__CTOR_OFFSET))(this, ED31D146CF915E0A);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F42F568912F937A2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
