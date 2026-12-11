#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class B0D2D0DC8F08D983;
class B5991EECF3FD9EED;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EBD70812EA400229_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC5D29D0)
#define EBD70812EA400229_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC5D29B0)
#define EBD70812EA400229__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D29C0)

inline static constexpr unsigned int EBD70812EA400229_TypeDefinitionIndex = 13385;

class EBD70812EA400229 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::B0D2D0DC8F08D983* FD4FC4D231C80D08; // 0xA0
	::B5991EECF3FD9EED* FE66766BF5DD75BB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBD70812EA400229__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBD70812EA400229_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBD70812EA400229_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
