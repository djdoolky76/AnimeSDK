#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E8E583FA16FDED97_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x86289D0)
#define E8E583FA16FDED97_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8628A90)
#define E8E583FA16FDED97__CTOR_OFFSET UNITYSDK_OFFSET(0x8628A80)

inline static constexpr unsigned int E8E583FA16FDED97_TypeDefinitionIndex = 214;

class E8E583FA16FDED97 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E583FA16FDED97__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E8E583FA16FDED97_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E8E583FA16FDED97_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
