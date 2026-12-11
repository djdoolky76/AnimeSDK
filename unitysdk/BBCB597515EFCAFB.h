#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBCB597515EFCAFB_A538F623A3738E01_OFFSET UNITYSDK_OFFSET(0xC72C0B0)
#define BBCB597515EFCAFB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC72BF30)
#define BBCB597515EFCAFB_FF461AC8AB54E012_OFFSET UNITYSDK_OFFSET(0xC72C0C0)
#define BBCB597515EFCAFB__CTOR_OFFSET UNITYSDK_OFFSET(0xC72C0A0)

inline static constexpr unsigned int BBCB597515EFCAFB_TypeDefinitionIndex = 13988;

struct alignas(4) BBCB597515EFCAFB
{
	::System::Boolean F2219DDAE04E4ED7; // 0x10

	::System::Void _ctor(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBCB597515EFCAFB__CTOR_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBCB597515EFCAFB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A538F623A3738E01()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBCB597515EFCAFB_A538F623A3738E01_OFFSET))(this);
	}

	::System::Void FF461AC8AB54E012(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBCB597515EFCAFB_FF461AC8AB54E012_OFFSET))(this, E195662459BB85EA);
	}
};
