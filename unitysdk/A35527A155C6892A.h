#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A35527A155C6892A_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB2BDBD0)
#define A35527A155C6892A_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB2BDBC0)
#define A35527A155C6892A__CTOR_OFFSET UNITYSDK_OFFSET(0xB2BDCA0)

inline static constexpr unsigned int A35527A155C6892A_TypeDefinitionIndex = 6955;

class A35527A155C6892A : public ::AFBDF972566F8714
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A35527A155C6892A__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A35527A155C6892A_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A35527A155C6892A_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
