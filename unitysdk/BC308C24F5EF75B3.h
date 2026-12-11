#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BC308C24F5EF75B3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCAFE2F0)
#define BC308C24F5EF75B3__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFE2E0)

inline static constexpr unsigned int BC308C24F5EF75B3_TypeDefinitionIndex = 15365;

struct alignas(8) BC308C24F5EF75B3
{
	::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x10
	::System::String* EEA3E2B889B6419D; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + BC308C24F5EF75B3__CTOR_OFFSET))(this, AD383174ABECCEC0, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BC308C24F5EF75B3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
