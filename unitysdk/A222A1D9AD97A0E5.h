#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A222A1D9AD97A0E5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A2B2A0)
#define A222A1D9AD97A0E5_ADD315857CF3EF57_OFFSET UNITYSDK_OFFSET(0x8A2B420)
#define A222A1D9AD97A0E5_BD2E9D37AD1CECB1_OFFSET UNITYSDK_OFFSET(0x8A2B410)
#define A222A1D9AD97A0E5__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2B430)

inline static constexpr unsigned int A222A1D9AD97A0E5_TypeDefinitionIndex = 20227;

struct alignas(4) A222A1D9AD97A0E5
{
	::miHoYo::HYG::GameplayTags::GameplayTag FDBD41BDC9EAFC83; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A222A1D9AD97A0E5__CTOR_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A222A1D9AD97A0E5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BD2E9D37AD1CECB1(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A222A1D9AD97A0E5_BD2E9D37AD1CECB1_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ADD315857CF3EF57()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A222A1D9AD97A0E5_ADD315857CF3EF57_OFFSET))(this);
	}
};
