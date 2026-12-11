#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F52BA2A1BF2302B8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7DC150)
#define F52BA2A1BF2302B8_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7DC2C0)
#define F52BA2A1BF2302B8_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7DC140)

inline static constexpr unsigned int F52BA2A1BF2302B8_TypeDefinitionIndex = 8928;

struct alignas(4) F52BA2A1BF2302B8
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F52BA2A1BF2302B8_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F52BA2A1BF2302B8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F52BA2A1BF2302B8_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
