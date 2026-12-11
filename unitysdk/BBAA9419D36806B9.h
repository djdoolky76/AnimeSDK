#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/F205919DE8A0E6DB.h"

class A31361E991C8D372;
class E44271B4D77D0250;
class EC2E6EC39B726FAD;
class FEA74648A19EDC66;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }
namespace miHoYo::HYG::GameplayAbilities { class LCHYGAbilitySystem; }

#define BBAA9419D36806B9_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA6827A0)
#define BBAA9419D36806B9_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA6821B0)
#define BBAA9419D36806B9_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA6821A0)
#define BBAA9419D36806B9_F6CC206A0D3B479B_OFFSET UNITYSDK_OFFSET(0xA6827B0)
#define BBAA9419D36806B9_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6826D0)
#define BBAA9419D36806B9__CCTOR_OFFSET UNITYSDK_OFFSET(0xA682870)
#define BBAA9419D36806B9__CTOR_OFFSET UNITYSDK_OFFSET(0xA682790)

inline static constexpr unsigned int BBAA9419D36806B9_TypeDefinitionIndex = 25539;

class BBAA9419D36806B9 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	static ::miHoYo::HYG::Entities::StateTagRelationshipMapping** StaticGet_B460C412250EF267()
	{
		return (::miHoYo::HYG::Entities::StateTagRelationshipMapping**)Il2CppClass::FromTypeDefinitionIndex(BBAA9419D36806B9_TypeDefinitionIndex)->GetStaticField(0xA720, 2);
	}
	::FEA74648A19EDC66* F596790ABF0655A8; // 0xA0
	::miHoYo::HYG::GameplayAbilities::LCHYGAbilitySystem* A454AD9120EA8394; // 0xA8
	::E44271B4D77D0250* F5269CA1199308AF; // 0xB0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xB8
	::A31361E991C8D372* BBE642633BCCD547; // 0xC0
	::EC2E6EC39B726FAD* F5E2AE45C2F5B72E; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAA9419D36806B9__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBAA9419D36806B9__CCTOR_OFFSET))();
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BBAA9419D36806B9_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BBAA9419D36806B9_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAA9419D36806B9_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAA9419D36806B9_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F6CC206A0D3B479B(::F205919DE8A0E6DB& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::F205919DE8A0E6DB&))((::PBYTE)hIl2Cpp + BBAA9419D36806B9_F6CC206A0D3B479B_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
