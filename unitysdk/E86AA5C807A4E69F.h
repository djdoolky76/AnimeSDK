#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define E86AA5C807A4E69F_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB974ED0)
#define E86AA5C807A4E69F_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB975340)
#define E86AA5C807A4E69F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB974EE0)
#define E86AA5C807A4E69F_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB975400)
#define E86AA5C807A4E69F_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB974EC0)
#define E86AA5C807A4E69F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB975350)
#define E86AA5C807A4E69F__CTOR_OFFSET UNITYSDK_OFFSET(0xB974EB0)

inline static constexpr unsigned int E86AA5C807A4E69F_TypeDefinitionIndex = 9552;

class E86AA5C807A4E69F : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E86AA5C807A4E69F_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
