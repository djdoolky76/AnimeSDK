#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EBFD53F6189A791E_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAF846A0)
#define EBFD53F6189A791E_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAF84890)
#define EBFD53F6189A791E__CTOR_OFFSET UNITYSDK_OFFSET(0xAF848A0)

inline static constexpr unsigned int EBFD53F6189A791E_TypeDefinitionIndex = 5669;

class EBFD53F6189A791E : public ::AFBDF972566F8714
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFD53F6189A791E__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBFD53F6189A791E_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBFD53F6189A791E_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
