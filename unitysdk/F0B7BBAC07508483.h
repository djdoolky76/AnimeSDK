#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F0B7BBAC07508483_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAC630B0)
#define F0B7BBAC07508483_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAC630A0)
#define F0B7BBAC07508483__CTOR_OFFSET UNITYSDK_OFFSET(0xAC631E0)

inline static constexpr unsigned int F0B7BBAC07508483_TypeDefinitionIndex = 4695;

class F0B7BBAC07508483 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B7BBAC07508483__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F0B7BBAC07508483_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F0B7BBAC07508483_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
