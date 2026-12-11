#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1CCD54CFA1BB681_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB001DC0)
#define F1CCD54CFA1BB681__CTOR_OFFSET UNITYSDK_OFFSET(0xB001DB0)

inline static constexpr unsigned int F1CCD54CFA1BB681_TypeDefinitionIndex = 5860;

struct alignas(4) F1CCD54CFA1BB681
{
	::System::UInt32 A798D77589A1327C; // 0x10

	::System::Void _ctor(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F1CCD54CFA1BB681__CTOR_OFFSET))(this, A798D77589A1327C);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1CCD54CFA1BB681_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
