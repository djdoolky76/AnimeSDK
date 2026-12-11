#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F72B8ED039461C0C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD1EBCC0)
#define F72B8ED039461C0C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD1EBF10)
#define F72B8ED039461C0C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD1EBF00)

inline static constexpr unsigned int F72B8ED039461C0C_TypeDefinitionIndex = 17605;

struct alignas(4) F72B8ED039461C0C
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F72B8ED039461C0C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F72B8ED039461C0C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F72B8ED039461C0C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
