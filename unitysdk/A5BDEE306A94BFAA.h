#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/F8E9FAD3224D8BF2.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A5BDEE306A94BFAA_AC7EFD1616646C35_OFFSET UNITYSDK_OFFSET(0xC5DD4F0)
#define A5BDEE306A94BFAA_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC5DD590)
#define A5BDEE306A94BFAA_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC5DD4E0)
#define A5BDEE306A94BFAA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5DD4D0)

inline static constexpr unsigned int A5BDEE306A94BFAA_TypeDefinitionIndex = 13407;

class A5BDEE306A94BFAA : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5BDEE306A94BFAA__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A5BDEE306A94BFAA_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AC7EFD1616646C35(::F8E9FAD3224D8BF2& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::F8E9FAD3224D8BF2&))((::PBYTE)hIl2Cpp + A5BDEE306A94BFAA_AC7EFD1616646C35_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A5BDEE306A94BFAA_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
