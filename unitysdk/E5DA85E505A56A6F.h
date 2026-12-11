#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E5DA85E505A56A6F_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD4C8CF0)
#define E5DA85E505A56A6F_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD4C8E70)
#define E5DA85E505A56A6F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD4C8E80)
#define E5DA85E505A56A6F_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD4C8DB0)
#define E5DA85E505A56A6F_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD4C8DA0)
#define E5DA85E505A56A6F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD4C8D00)
#define E5DA85E505A56A6F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C8E60)

inline static constexpr unsigned int E5DA85E505A56A6F_TypeDefinitionIndex = 18762;

class E5DA85E505A56A6F : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5DA85E505A56A6F_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
