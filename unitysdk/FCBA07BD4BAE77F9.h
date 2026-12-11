#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/B34974A10336AD3A.h"

class E9FC75AA4403DD8F;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define FCBA07BD4BAE77F9_A32EB96555900AD2_OFFSET UNITYSDK_OFFSET(0xC4FDE30)
#define FCBA07BD4BAE77F9_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC4FDF60)
#define FCBA07BD4BAE77F9_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC4FDE10)
#define FCBA07BD4BAE77F9__CTOR_OFFSET UNITYSDK_OFFSET(0xC4FDE20)

inline static constexpr unsigned int FCBA07BD4BAE77F9_TypeDefinitionIndex = 1346;

class FCBA07BD4BAE77F9 : public ::AFBDF972566F8714
{
public:
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA0
	::E9FC75AA4403DD8F* B9B1822615892753; // 0xA8
	::miHoYo::HYG::GameplayTags::GameplayTag A97ACE08BB827601; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBA07BD4BAE77F9__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FCBA07BD4BAE77F9_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A32EB96555900AD2(::B34974A10336AD3A& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::B34974A10336AD3A&))((::PBYTE)hIl2Cpp + FCBA07BD4BAE77F9_A32EB96555900AD2_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FCBA07BD4BAE77F9_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
