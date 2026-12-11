#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA2489AB4A7D84F3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D547D0)
#define EA2489AB4A7D84F3_ADD315857CF3EF57_OFFSET UNITYSDK_OFFSET(0x8D54960)
#define EA2489AB4A7D84F3_BD2E9D37AD1CECB1_OFFSET UNITYSDK_OFFSET(0x8D54940)
#define EA2489AB4A7D84F3__CTOR_OFFSET UNITYSDK_OFFSET(0x8D54950)

inline static constexpr unsigned int EA2489AB4A7D84F3_TypeDefinitionIndex = 21134;

struct alignas(4) EA2489AB4A7D84F3
{
	::miHoYo::HYG::GameplayTags::GameplayTag FDBD41BDC9EAFC83; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EA2489AB4A7D84F3__CTOR_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA2489AB4A7D84F3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BD2E9D37AD1CECB1(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EA2489AB4A7D84F3_BD2E9D37AD1CECB1_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag ADD315857CF3EF57()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EA2489AB4A7D84F3_ADD315857CF3EF57_OFFSET))(this);
	}
};
