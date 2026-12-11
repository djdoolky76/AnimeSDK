#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EBAF10C341822DF3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x88509B0)
#define EBAF10C341822DF3_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x88509A0)
#define EBAF10C341822DF3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8850900)
#define EBAF10C341822DF3_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8850A80)
#define EBAF10C341822DF3_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x88509D0)
#define EBAF10C341822DF3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x88509E0)
#define EBAF10C341822DF3__CTOR_OFFSET UNITYSDK_OFFSET(0x88509C0)

inline static constexpr unsigned int EBAF10C341822DF3_TypeDefinitionIndex = 19378;

class EBAF10C341822DF3 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAF10C341822DF3__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EBAF10C341822DF3_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
