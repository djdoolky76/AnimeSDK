#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInterfaceComponent.h"

#define AFA678413EC65593_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC2CCD60)
#define AFA678413EC65593_E6B19295539627A0_OFFSET UNITYSDK_OFFSET(0xC2CCD80)
#define AFA678413EC65593_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC2CCA00)
#define AFA678413EC65593__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CCD70)

inline static constexpr unsigned int AFA678413EC65593_TypeDefinitionIndex = 12211;

class AFA678413EC65593 : public ::miHoYo::HYG::Entities::EntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA678413EC65593__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA678413EC65593_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA678413EC65593_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean E6B19295539627A0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA678413EC65593_E6B19295539627A0_OFFSET))(this);
	}
};
