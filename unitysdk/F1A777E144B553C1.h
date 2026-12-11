#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1A777E144B553C1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD2BF810)
#define F1A777E144B553C1_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD2BF7F0)
#define F1A777E144B553C1_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD2BF800)

inline static constexpr unsigned int F1A777E144B553C1_TypeDefinitionIndex = 17902;

struct alignas(4) F1A777E144B553C1
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F1A777E144B553C1_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A777E144B553C1_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1A777E144B553C1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
