#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/F8E9FAD3224D8BF2.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B4C362969A44261C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA9335F0)
#define B4C362969A44261C_AC7EFD1616646C35_OFFSET UNITYSDK_OFFSET(0xA933540)
#define B4C362969A44261C_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA9333E0)
#define B4C362969A44261C_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA933490)
#define B4C362969A44261C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA9334A0)
#define B4C362969A44261C__CTOR_OFFSET UNITYSDK_OFFSET(0xA9335E0)

inline static constexpr unsigned int B4C362969A44261C_TypeDefinitionIndex = 3613;

class B4C362969A44261C : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C362969A44261C__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B4C362969A44261C_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B4C362969A44261C_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C362969A44261C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void AC7EFD1616646C35(::F8E9FAD3224D8BF2& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::F8E9FAD3224D8BF2&))((::PBYTE)hIl2Cpp + B4C362969A44261C_AC7EFD1616646C35_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C362969A44261C_A27B4288015A37D4_OFFSET))(this);
	}
};
