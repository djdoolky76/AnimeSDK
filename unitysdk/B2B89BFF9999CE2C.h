#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B2B89BFF9999CE2C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC48F6A0)
#define B2B89BFF9999CE2C_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xC48F850)
#define B2B89BFF9999CE2C_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xC48F690)
#define B2B89BFF9999CE2C__CTOR_OFFSET UNITYSDK_OFFSET(0xC48F840)

inline static constexpr unsigned int B2B89BFF9999CE2C_TypeDefinitionIndex = 13011;

struct alignas(4) B2B89BFF9999CE2C
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B2B89BFF9999CE2C__CTOR_OFFSET))(this, A729875DF9D84702);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B2B89BFF9999CE2C_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B2B89BFF9999CE2C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B2B89BFF9999CE2C_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}
};
