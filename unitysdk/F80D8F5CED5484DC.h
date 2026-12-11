#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F80D8F5CED5484DC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA52D170)
#define F80D8F5CED5484DC_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA52D160)
#define F80D8F5CED5484DC_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA52D300)

inline static constexpr unsigned int F80D8F5CED5484DC_TypeDefinitionIndex = 25214;

struct alignas(4) F80D8F5CED5484DC
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F80D8F5CED5484DC_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F80D8F5CED5484DC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F80D8F5CED5484DC_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
