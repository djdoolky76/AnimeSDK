#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBAA9419D36806B9.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define F08BFA7DF59EA4B7_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0x9F4E350)
#define F08BFA7DF59EA4B7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9F4E1E0)
#define F08BFA7DF59EA4B7_A7FAA2F062B674ED_OFFSET UNITYSDK_OFFSET(0x9F4DE90)
#define F08BFA7DF59EA4B7_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9F4E500)
#define F08BFA7DF59EA4B7_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9F4E7A0)
#define F08BFA7DF59EA4B7_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9F4DFD0)
#define F08BFA7DF59EA4B7_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9F4E510)
#define F08BFA7DF59EA4B7_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9F4E1F0)
#define F08BFA7DF59EA4B7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9F4E270)
#define F08BFA7DF59EA4B7_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9F4E4F0)
#define F08BFA7DF59EA4B7_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0x9F4E200)
#define F08BFA7DF59EA4B7_FC4759E757540ADB_OFFSET UNITYSDK_OFFSET(0x9F4DB00)
#define F08BFA7DF59EA4B7__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4E210)

inline static constexpr unsigned int F08BFA7DF59EA4B7_TypeDefinitionIndex = 23485;

class F08BFA7DF59EA4B7 : public ::BBAA9419D36806B9
{
public:
	// static const ::System::Int32 E30CCCB5093995E4 = 0x1; // 0x0
	// static const ::System::Int32 F062BBDC1725B25C = 0x15; // 0x0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E9B3F130C8A0F0A5; // 0xD0
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E8627CC6F4CA0064; // 0xD8
	::System::Int32 B1971292C18C406D; // 0xE8
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle AAFD04846755AB62; // 0xEC
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles BC88AD034DC0AA95; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7__CTOR_OFFSET))(this);
	}

	::System::Void FC4759E757540ADB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_FC4759E757540ADB_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A7FAA2F062B674ED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_A7FAA2F062B674ED_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F08BFA7DF59EA4B7_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
