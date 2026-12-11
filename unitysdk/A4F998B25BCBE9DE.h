#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBAA9419D36806B9.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"
#include "unitysdk/EFE5AA7EF09BEAF4.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BC5A0AE02C8DA75C;
class EB70E365EA8D217C;
class EC2E6EC39B726FAD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define A4F998B25BCBE9DE_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0x9E51D70)
#define A4F998B25BCBE9DE_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9E51450)
#define A4F998B25BCBE9DE_A76EE06DA2F296E2_OFFSET UNITYSDK_OFFSET(0x9E51580)
#define A4F998B25BCBE9DE_AB88768C2FC4923B_OFFSET UNITYSDK_OFFSET(0x9E50C10)
#define A4F998B25BCBE9DE_AFDBBDF2D1BE1CA4_OFFSET UNITYSDK_OFFSET(0x9E51080)
#define A4F998B25BCBE9DE_B61F8F5840080047_OFFSET UNITYSDK_OFFSET(0x9E51460)
#define A4F998B25BCBE9DE_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9E51070)
#define A4F998B25BCBE9DE_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9E51D80)
#define A4F998B25BCBE9DE_BCC7BDA11DB09ED8_OFFSET UNITYSDK_OFFSET(0x9E50EB0)
#define A4F998B25BCBE9DE_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0x9E51650)
#define A4F998B25BCBE9DE_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0x9E51640)
#define A4F998B25BCBE9DE_E73DB8EE9A827108_OFFSET UNITYSDK_OFFSET(0x9E50FC0)
#define A4F998B25BCBE9DE_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9E4FEA0)
#define A4F998B25BCBE9DE_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9E517D0)
#define A4F998B25BCBE9DE_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9E517C0)
#define A4F998B25BCBE9DE_F4DCB561270E82A3_OFFSET UNITYSDK_OFFSET(0x9E51140)
#define A4F998B25BCBE9DE_F8D55360DB7D2871_OFFSET UNITYSDK_OFFSET(0x9E50D40)
#define A4F998B25BCBE9DE_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0x9E52080)
#define A4F998B25BCBE9DE_F96A2FDAE4F6EE3A_OFFSET UNITYSDK_OFFSET(0x9E50B50)
#define A4F998B25BCBE9DE_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9E512A0)
#define A4F998B25BCBE9DE_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9E51130)
#define A4F998B25BCBE9DE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E51D10)

inline static constexpr unsigned int A4F998B25BCBE9DE_TypeDefinitionIndex = 23169;

class A4F998B25BCBE9DE : public ::BBAA9419D36806B9
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E9B3F130C8A0F0A5; // 0xD0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E8627CC6F4CA0064; // 0xD8
	::BC5A0AE02C8DA75C* A19F27E0EA792E3A; // 0xE8
	::EC2E6EC39B726FAD* F5E2AE45C2F5B72E; // 0xF0
	::EB70E365EA8D217C* F16C26621FF9CB03; // 0xF8
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0x100
	::System::Boolean F91862BFFB7BABA9; // 0x108
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::EntityPerformanceQuality A04CD07C010F51EB; // 0x10C
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles BC88AD034DC0AA95; // 0x110
	::UnityEngine::Quaternion FD5F57F745B6985F; // 0x128
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle AAFD04846755AB62; // 0x138

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_EA738FEEACA41080_OFFSET))(this);
	}

	::miHoYo::HYG::EntityPerformanceQuality F96A2FDAE4F6EE3A()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F96A2FDAE4F6EE3A_OFFSET))(this);
	}

	::System::Void E73DB8EE9A827108(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_E73DB8EE9A827108_OFFSET))(this, E137857F053F828C);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F8D55360DB7D2871()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F8D55360DB7D2871_OFFSET))(this);
	}

	::System::Void AFDBBDF2D1BE1CA4(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_AFDBBDF2D1BE1CA4_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F4DCB561270E82A3(::EFE5AA7EF09BEAF4& B8F6AA2B7F58BE14)
	{
		return ((::System::Void(*)(::PVOID, ::EFE5AA7EF09BEAF4&))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F4DCB561270E82A3_OFFSET))(this, B8F6AA2B7F58BE14);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B61F8F5840080047(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_B61F8F5840080047_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void A76EE06DA2F296E2(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_A76EE06DA2F296E2_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void BCC7BDA11DB09ED8(::miHoYo::HYG::GameplayTags::GameplayTag F1DCAFAA47123373)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_BCC7BDA11DB09ED8_OFFSET))(this, F1DCAFAA47123373);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_A1870854C490F41B_OFFSET))(this);
	}

	::System::Boolean AB88768C2FC4923B(::miHoYo::HYG::EntityPerformanceQuality F489F8CE4C4D1749)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_AB88768C2FC4923B_OFFSET))(this, F489F8CE4C4D1749);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4F998B25BCBE9DE_F91268519BA475D1_OFFSET))(this);
	}
};
