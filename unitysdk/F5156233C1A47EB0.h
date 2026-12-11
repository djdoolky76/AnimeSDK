#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5156233C1A47EB0_A12C2997F9240685_OFFSET UNITYSDK_OFFSET(0xD476DD0)
#define F5156233C1A47EB0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD476DE0)
#define F5156233C1A47EB0_BCD76E3330CB385F_OFFSET UNITYSDK_OFFSET(0xD476F80)
#define F5156233C1A47EB0__CTOR_OFFSET UNITYSDK_OFFSET(0xD476F70)

inline static constexpr unsigned int F5156233C1A47EB0_TypeDefinitionIndex = 18589;

struct alignas(4) F5156233C1A47EB0
{
	::System::Boolean E5BB5F91D21573EC; // 0x10

	::System::Void _ctor(::System::Boolean E111A9CA4370F323)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F5156233C1A47EB0__CTOR_OFFSET))(this, E111A9CA4370F323);
	}

	::System::Boolean A12C2997F9240685()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F5156233C1A47EB0_A12C2997F9240685_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5156233C1A47EB0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BCD76E3330CB385F(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F5156233C1A47EB0_BCD76E3330CB385F_OFFSET))(this, E195662459BB85EA);
	}
};
