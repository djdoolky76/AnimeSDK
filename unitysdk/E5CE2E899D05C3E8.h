#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1121A4CB21A7383.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define E5CE2E899D05C3E8_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBDAF690)
#define E5CE2E899D05C3E8_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBDAF680)
#define E5CE2E899D05C3E8__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAF670)

inline static constexpr unsigned int E5CE2E899D05C3E8_TypeDefinitionIndex = 10814;

class E5CE2E899D05C3E8 : public ::A1121A4CB21A7383
{
public:
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5CE2E899D05C3E8__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5CE2E899D05C3E8_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5CE2E899D05C3E8_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
