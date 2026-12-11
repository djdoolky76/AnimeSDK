#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
class F4E0EF3BD830614A;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class MonoKiteCtrlSimple; }

#define B1F597330040DE2A_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB445440)
#define B1F597330040DE2A_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB445450)
#define B1F597330040DE2A_BECC0DA413A463A2_OFFSET UNITYSDK_OFFSET(0xB445480)
#define B1F597330040DE2A_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB445170)
#define B1F597330040DE2A_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB4455E0)
#define B1F597330040DE2A_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB445470)
#define B1F597330040DE2A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB445360)
#define B1F597330040DE2A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB445410)
#define B1F597330040DE2A__CTOR_OFFSET UNITYSDK_OFFSET(0xB445460)

inline static constexpr unsigned int B1F597330040DE2A_TypeDefinitionIndex = 882;

class B1F597330040DE2A : public ::miHoYo::HYG::Entities::EntityInterfaceComponent
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_F5A73D8B2B8B6F3C()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(B1F597330040DE2A_TypeDefinitionIndex)->GetStaticField(0x7DB0, 1);
	}
	::F4E0EF3BD830614A* AE3FC29536668F23; // 0xA0
	::miHoYo::HYG::Entities::MonoKiteCtrlSimple* F338566BC010E8FF; // 0xA8
	::A31361E991C8D372* FA82FB331DBC7427; // 0xB0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1F597330040DE2A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F597330040DE2A__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F597330040DE2A_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F597330040DE2A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F597330040DE2A_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1F597330040DE2A_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B1F597330040DE2A_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BECC0DA413A463A2(::FB606731043CA770 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B1F597330040DE2A_BECC0DA413A463A2_OFFSET))(this, A9F7604FD12BE911);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B1F597330040DE2A_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
