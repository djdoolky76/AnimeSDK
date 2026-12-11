#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AFACBD0CC8440CDD_A1D5AB34A9F83278_OFFSET UNITYSDK_OFFSET(0xD0892E0)
#define AFACBD0CC8440CDD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0892F0)
#define AFACBD0CC8440CDD_EC7C6D2F204BA19F_OFFSET UNITYSDK_OFFSET(0xD089480)
#define AFACBD0CC8440CDD__CTOR_OFFSET UNITYSDK_OFFSET(0xD089490)

inline static constexpr unsigned int AFACBD0CC8440CDD_TypeDefinitionIndex = 17142;

struct alignas(4) AFACBD0CC8440CDD
{
	::System::Single A07455AA1B012D88; // 0x10

	::System::Void _ctor(::System::Single BD42F009B59E4028)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFACBD0CC8440CDD__CTOR_OFFSET))(this, BD42F009B59E4028);
	}

	::System::Void A1D5AB34A9F83278(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AFACBD0CC8440CDD_A1D5AB34A9F83278_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AFACBD0CC8440CDD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Single EC7C6D2F204BA19F()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AFACBD0CC8440CDD_EC7C6D2F204BA19F_OFFSET))(this);
	}
};
