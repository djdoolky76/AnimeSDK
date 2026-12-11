#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A48200595CCE43E8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC57BD40)
#define A48200595CCE43E8_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC57BEF0)
#define A48200595CCE43E8_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC57BEE0)

inline static constexpr unsigned int A48200595CCE43E8_TypeDefinitionIndex = 13242;

struct alignas(4) A48200595CCE43E8
{
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A48200595CCE43E8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A48200595CCE43E8_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A48200595CCE43E8_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
