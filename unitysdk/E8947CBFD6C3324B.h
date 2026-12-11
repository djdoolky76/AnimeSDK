#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E8947CBFD6C3324B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACBF9B0)
#define E8947CBFD6C3324B_B9BE5AD99A91BA09_OFFSET UNITYSDK_OFFSET(0xACBFB40)
#define E8947CBFD6C3324B_BB6333D154F34EFF_OFFSET UNITYSDK_OFFSET(0xACBF9A0)
#define E8947CBFD6C3324B__CTOR_OFFSET UNITYSDK_OFFSET(0xACBF990)

inline static constexpr unsigned int E8947CBFD6C3324B_TypeDefinitionIndex = 4857;

struct alignas(4) E8947CBFD6C3324B
{
	::miHoYo::HYG::GameplayTags::GameplayTag B0B0C0093CE120F0; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E8947CBFD6C3324B__CTOR_OFFSET))(this, AE3EDE2EB4DC8564);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BB6333D154F34EFF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E8947CBFD6C3324B_BB6333D154F34EFF_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E8947CBFD6C3324B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B9BE5AD99A91BA09(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E8947CBFD6C3324B_B9BE5AD99A91BA09_OFFSET))(this, E195662459BB85EA);
	}
};
