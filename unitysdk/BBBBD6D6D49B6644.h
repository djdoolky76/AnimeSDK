#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBBBD6D6D49B6644_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBF60BE0)
#define BBBBD6D6D49B6644_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBF60BC0)
#define BBBBD6D6D49B6644_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBF60BD0)
#define BBBBD6D6D49B6644__CTOR_OFFSET UNITYSDK_OFFSET(0xBF60E40)

inline static constexpr unsigned int BBBBD6D6D49B6644_TypeDefinitionIndex = 11194;

struct alignas(4) BBBBD6D6D49B6644
{
	::miHoYo::HYG::GameplayTags::GameplayTag BA4ACEA2C46A3AEE; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F64ED9382B04CF2F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BBBBD6D6D49B6644__CTOR_OFFSET))(this, F64ED9382B04CF2F);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BBBBD6D6D49B6644_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBBD6D6D49B6644_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBBBD6D6D49B6644_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
