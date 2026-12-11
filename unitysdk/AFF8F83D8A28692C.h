#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class BDE749BA80E11781;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define AFF8F83D8A28692C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA748670)
#define AFF8F83D8A28692C_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA748640)
#define AFF8F83D8A28692C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA748730)
#define AFF8F83D8A28692C_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA748590)
#define AFF8F83D8A28692C_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA748650)
#define AFF8F83D8A28692C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA748680)
#define AFF8F83D8A28692C__CTOR_OFFSET UNITYSDK_OFFSET(0xA748660)

inline static constexpr unsigned int AFF8F83D8A28692C_TypeDefinitionIndex = 2856;

class AFF8F83D8A28692C : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::BDE749BA80E11781* A92565F5B52E14C2; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFF8F83D8A28692C_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
