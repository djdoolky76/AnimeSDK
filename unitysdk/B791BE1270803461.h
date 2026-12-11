#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B791BE1270803461_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB609960)
#define B791BE1270803461_E4C0D82A446B9A83_OFFSET UNITYSDK_OFFSET(0xB609B10)
#define B791BE1270803461_FF31E259C091F6EF_OFFSET UNITYSDK_OFFSET(0xB609B00)
#define B791BE1270803461__CTOR_OFFSET UNITYSDK_OFFSET(0xB609B20)

inline static constexpr unsigned int B791BE1270803461_TypeDefinitionIndex = 8207;

struct alignas(4) B791BE1270803461
{
	::miHoYo::HYG::Entities::Entity A7EFB44515D92AC6; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity F1AE51117D2C0A5E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B791BE1270803461__CTOR_OFFSET))(this, F1AE51117D2C0A5E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B791BE1270803461_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Entity FF31E259C091F6EF()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B791BE1270803461_FF31E259C091F6EF_OFFSET))(this);
	}

	::System::Void E4C0D82A446B9A83(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B791BE1270803461_E4C0D82A446B9A83_OFFSET))(this, E195662459BB85EA);
	}
};
