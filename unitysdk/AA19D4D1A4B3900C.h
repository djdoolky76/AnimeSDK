#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

class A6C2DAD2647270AD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AA19D4D1A4B3900C_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCA2DD80)
#define AA19D4D1A4B3900C_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCA2E050)
#define AA19D4D1A4B3900C__CTOR_OFFSET UNITYSDK_OFFSET(0xCA2E060)

inline static constexpr unsigned int AA19D4D1A4B3900C_TypeDefinitionIndex = 15271;

class AA19D4D1A4B3900C : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA19D4D1A4B3900C__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AA19D4D1A4B3900C_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AA19D4D1A4B3900C_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
