#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E073218FB7C22E31_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB14C880)
#define E073218FB7C22E31_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB14C940)
#define E073218FB7C22E31_FFB94E0372E1C646_OFFSET UNITYSDK_OFFSET(0xB14C890)
#define E073218FB7C22E31__CTOR_OFFSET UNITYSDK_OFFSET(0xB14C870)

inline static constexpr unsigned int E073218FB7C22E31_TypeDefinitionIndex = 6486;

class E073218FB7C22E31 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073218FB7C22E31__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073218FB7C22E31_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FFB94E0372E1C646(::System::UInt32 EF4CB2CFB7C5F6D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E073218FB7C22E31_FFB94E0372E1C646_OFFSET))(this, EF4CB2CFB7C5F6D8);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E073218FB7C22E31_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
