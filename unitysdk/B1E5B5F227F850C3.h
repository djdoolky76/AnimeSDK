#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B1E5B5F227F850C3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C43850)
#define B1E5B5F227F850C3_B5EC7A9F6ABC396E_OFFSET UNITYSDK_OFFSET(0x9C43830)
#define B1E5B5F227F850C3_EEE981920F7EE47B_OFFSET UNITYSDK_OFFSET(0x9C43840)
#define B1E5B5F227F850C3__CTOR_OFFSET UNITYSDK_OFFSET(0x9C43820)

inline static constexpr unsigned int B1E5B5F227F850C3_TypeDefinitionIndex = 22536;

struct alignas(4) B1E5B5F227F850C3
{
	::miHoYo::HYG::GameplayTags::GameplayTag AC0AB0932DD52EC2; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag A347ACE44B95EAEE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B1E5B5F227F850C3__CTOR_OFFSET))(this, A347ACE44B95EAEE);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag B5EC7A9F6ABC396E()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B1E5B5F227F850C3_B5EC7A9F6ABC396E_OFFSET))(this);
	}

	::System::Void EEE981920F7EE47B(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B1E5B5F227F850C3_EEE981920F7EE47B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B1E5B5F227F850C3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
