#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB0CA619D602A8E8_FB2ECB4359B64A23.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainFollowerJumpDispatchResult.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5F5BA488E00CF49_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xA861360)
#define E5F5BA488E00CF49_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA861140)
#define E5F5BA488E00CF49_EA449FE693F21717_OFFSET UNITYSDK_OFFSET(0xA861330)
#define E5F5BA488E00CF49__CTOR_OFFSET UNITYSDK_OFFSET(0xA861310)

inline static constexpr unsigned int E5F5BA488E00CF49_TypeDefinitionIndex = 3293;

struct alignas(4) E5F5BA488E00CF49
{
	::AB0CA619D602A8E8_FB2ECB4359B64A23 E2AF6E0147D1FBD9; // 0x10

	::System::Void _ctor(::AB0CA619D602A8E8_FB2ECB4359B64A23 FD18A85BC54E0D65)
	{
		return ((::System::Void(*)(::PVOID, ::AB0CA619D602A8E8_FB2ECB4359B64A23))((::PBYTE)hIl2Cpp + E5F5BA488E00CF49__CTOR_OFFSET))(this, FD18A85BC54E0D65);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::TrainFollowerJumpDispatchResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::TrainFollowerJumpDispatchResult&))((::PBYTE)hIl2Cpp + E5F5BA488E00CF49_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::AB0CA619D602A8E8_FB2ECB4359B64A23 EA449FE693F21717()
	{
		return ((::AB0CA619D602A8E8_FB2ECB4359B64A23(*)(::PVOID))((::PBYTE)hIl2Cpp + E5F5BA488E00CF49_EA449FE693F21717_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5F5BA488E00CF49_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
