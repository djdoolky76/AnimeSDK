#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED36AAF543FF8722_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD415AB0)
#define ED36AAF543FF8722_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD415AA0)
#define ED36AAF543FF8722_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD415A90)

inline static constexpr unsigned int ED36AAF543FF8722_TypeDefinitionIndex = 18470;

struct alignas(4) ED36AAF543FF8722
{
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + ED36AAF543FF8722_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ED36AAF543FF8722_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED36AAF543FF8722_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
