#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADC2258C33B9F10D.h"
#include "unitysdk/ECC72E2C677AEBA8.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A04B5FB03D14F29F_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x88CF890)
#define A04B5FB03D14F29F_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x88CFAA0)
#define A04B5FB03D14F29F_FECB8A6432ADE5FD_OFFSET UNITYSDK_OFFSET(0x88CFA70)
#define A04B5FB03D14F29F__CTOR_OFFSET UNITYSDK_OFFSET(0x88CF880)

inline static constexpr unsigned int A04B5FB03D14F29F_TypeDefinitionIndex = 19585;

class A04B5FB03D14F29F : public ::ADC2258C33B9F10D
{
public:
	::ECC72E2C677AEBA8 F0CC94AB5D8AEE59; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A04B5FB03D14F29F__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A04B5FB03D14F29F_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::ECC72E2C677AEBA8 FECB8A6432ADE5FD()
	{
		return ((::ECC72E2C677AEBA8(*)(::PVOID))((::PBYTE)hIl2Cpp + A04B5FB03D14F29F_FECB8A6432ADE5FD_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A04B5FB03D14F29F_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
