#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"
#include "unitysdk/B34974A10336AD3A.h"

class F0E03878B09B2BC0;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define F52F6B54D805AD40_A32EB96555900AD2_OFFSET UNITYSDK_OFFSET(0xA57EE10)
#define F52F6B54D805AD40_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA57ECA0)
#define F52F6B54D805AD40_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA57EC90)
#define F52F6B54D805AD40__CTOR_OFFSET UNITYSDK_OFFSET(0xA57EC80)

inline static constexpr unsigned int F52F6B54D805AD40_TypeDefinitionIndex = 25383;

class F52F6B54D805AD40 : public ::AFBDF972566F8714
{
public:
	::F0E03878B09B2BC0* F07634AB0BCA01B8; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52F6B54D805AD40__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F52F6B54D805AD40_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F52F6B54D805AD40_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A32EB96555900AD2(::B34974A10336AD3A& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::B34974A10336AD3A&))((::PBYTE)hIl2Cpp + F52F6B54D805AD40_A32EB96555900AD2_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
