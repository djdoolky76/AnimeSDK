#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBAA9419D36806B9.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"

class EC2E6EC39B726FAD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define BE526308F281EB59_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB495E80)
#define BE526308F281EB59_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB495BA0)
#define BE526308F281EB59_A7FAA2F062B674ED_OFFSET UNITYSDK_OFFSET(0xB495800)
#define BE526308F281EB59_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB495B90)
#define BE526308F281EB59_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB495040)
#define BE526308F281EB59_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB495970)
#define BE526308F281EB59_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB495BB0)
#define BE526308F281EB59_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB495B80)
#define BE526308F281EB59_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB494F60)
#define BE526308F281EB59_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB494EE0)
#define BE526308F281EB59_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xB494F50)
#define BE526308F281EB59_FC4759E757540ADB_OFFSET UNITYSDK_OFFSET(0xB4953C0)
#define BE526308F281EB59__CTOR_OFFSET UNITYSDK_OFFSET(0xB494EF0)

inline static constexpr unsigned int BE526308F281EB59_TypeDefinitionIndex = 7545;

class BE526308F281EB59 : public ::BBAA9419D36806B9
{
public:
	// static const ::System::Int32 E30CCCB5093995E4 = 0x1; // 0x0
	// static const ::System::Int32 F062BBDC1725B25C = 0x15; // 0x0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E9B3F130C8A0F0A5; // 0xD0
	::EC2E6EC39B726FAD* F5E2AE45C2F5B72E; // 0xD8
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E8627CC6F4CA0064; // 0xE0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles BC88AD034DC0AA95; // 0xF0
	::System::Int32 B1971292C18C406D; // 0x108
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle AAFD04846755AB62; // 0x10C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59__CTOR_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BE526308F281EB59_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FC4759E757540ADB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_FC4759E757540ADB_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE526308F281EB59_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A7FAA2F062B674ED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_A7FAA2F062B674ED_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BE526308F281EB59_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE526308F281EB59_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE526308F281EB59_A11DAFA8EFF67FC0_OFFSET))(this);
	}
};
