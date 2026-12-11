#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A7FD4DDF615A1DB0.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class A3C2CEB592B89E5A;
class A92D4804CCEB8479;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities { class PhotoWallData; }

#define BB70F40029A144EB_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB4C1630)
#define BB70F40029A144EB_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB4C0CA0)
#define BB70F40029A144EB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB4C0CB0)
#define BB70F40029A144EB_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB4C1280)
#define BB70F40029A144EB_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB4C0C90)
#define BB70F40029A144EB_F5641504B39267C6_OFFSET UNITYSDK_OFFSET(0xB4C0F70)
#define BB70F40029A144EB_F7CD295F633432A0_OFFSET UNITYSDK_OFFSET(0xB4C1530)
#define BB70F40029A144EB_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB4C1050)
#define BB70F40029A144EB__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C0C80)

inline static constexpr unsigned int BB70F40029A144EB_TypeDefinitionIndex = 7605;

class BB70F40029A144EB : public ::A7FD4DDF615A1DB0
{
public:
	::miHoYo::HYG::Entities::PhotoWallData* E5AA463E2F3795AF; // 0xA0
	::A3C2CEB592B89E5A* FCF536B3CB616D80; // 0xA8
	::A31361E991C8D372* FA82FB331DBC7427; // 0xB0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xB8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>* E0C6169096A5BD49; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB70F40029A144EB__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BB70F40029A144EB_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB70F40029A144EB_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB70F40029A144EB_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F5641504B39267C6(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>* AE288ECF29E4A354)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::A92D4804CCEB8479*>*))((::PBYTE)hIl2Cpp + BB70F40029A144EB_F5641504B39267C6_OFFSET))(this, AE288ECF29E4A354);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB70F40029A144EB_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BB70F40029A144EB_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F7CD295F633432A0(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + BB70F40029A144EB_F7CD295F633432A0_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB70F40029A144EB_A27B4288015A37D4_OFFSET))(this);
	}
};
