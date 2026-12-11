#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A6C2DAD2647270AD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A4F31B195F36F404_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBD7C560)
#define A4F31B195F36F404_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBD7C550)
#define A4F31B195F36F404__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7C730)

inline static constexpr unsigned int A4F31B195F36F404_TypeDefinitionIndex = 10700;

class A4F31B195F36F404 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F31B195F36F404__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A4F31B195F36F404_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A4F31B195F36F404_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
