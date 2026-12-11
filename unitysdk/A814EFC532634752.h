#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A814EFC532634752_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBBCA440)
#define A814EFC532634752_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBBCA7B0)
#define A814EFC532634752__CTOR_OFFSET UNITYSDK_OFFSET(0xBBCA7A0)

inline static constexpr unsigned int A814EFC532634752_TypeDefinitionIndex = 10255;

class A814EFC532634752 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A814EFC532634752__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A814EFC532634752_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A814EFC532634752_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
