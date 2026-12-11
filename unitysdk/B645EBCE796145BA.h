#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B645EBCE796145BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBC442E0)
#define B645EBCE796145BA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBC44380)
#define B645EBCE796145BA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBC442D0)

inline static constexpr unsigned int B645EBCE796145BA_TypeDefinitionIndex = 10360;

struct alignas(4) B645EBCE796145BA
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B645EBCE796145BA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B645EBCE796145BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B645EBCE796145BA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
