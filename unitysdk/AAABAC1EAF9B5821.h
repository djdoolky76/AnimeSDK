#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAABAC1EAF9B5821_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC09A410)
#define AAABAC1EAF9B5821_AD9E54DB65029E2A_OFFSET UNITYSDK_OFFSET(0xC09A400)
#define AAABAC1EAF9B5821_FEAD4C88D21539FA_OFFSET UNITYSDK_OFFSET(0xC09A5A0)
#define AAABAC1EAF9B5821__CTOR_OFFSET UNITYSDK_OFFSET(0xC09A3F0)

inline static constexpr unsigned int AAABAC1EAF9B5821_TypeDefinitionIndex = 11451;

struct alignas(4) AAABAC1EAF9B5821
{
	::miHoYo::HYG::GameplayTags::GameplayTag A65A1D1355BD0124; // 0x10
	::System::Boolean A9AA80E18C8917E1; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean EAC165A0DD2137EC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + AAABAC1EAF9B5821__CTOR_OFFSET))(this, AF861BD530DB4C30, EAC165A0DD2137EC);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag AD9E54DB65029E2A()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + AAABAC1EAF9B5821_AD9E54DB65029E2A_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAABAC1EAF9B5821_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FEAD4C88D21539FA(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AAABAC1EAF9B5821_FEAD4C88D21539FA_OFFSET))(this, E195662459BB85EA);
	}
};
