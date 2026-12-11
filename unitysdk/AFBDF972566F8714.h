#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AFBDF972566F8714_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA5760F0)
#define AFBDF972566F8714_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA5760E0)
#define AFBDF972566F8714__CTOR_OFFSET UNITYSDK_OFFSET(0xA5760D0)

inline static constexpr unsigned int AFBDF972566F8714_TypeDefinitionIndex = 25366;

class AFBDF972566F8714 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBDF972566F8714__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AFBDF972566F8714_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AFBDF972566F8714_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
