#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

class F548C19A9B17AF35;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F8CE6627095AE1AD_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB9D77D0)
#define F8CE6627095AE1AD_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB9D7910)
#define F8CE6627095AE1AD__CTOR_OFFSET UNITYSDK_OFFSET(0xB9D7920)

inline static constexpr unsigned int F8CE6627095AE1AD_TypeDefinitionIndex = 1096;

class F8CE6627095AE1AD : public ::AFBDF972566F8714
{
public:
	::F548C19A9B17AF35* AFF166C08F82667A; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE6627095AE1AD__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8CE6627095AE1AD_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8CE6627095AE1AD_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
