#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class E7E9E91734CFB4C3;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIPerceptionReaction; }
namespace miHoYo::HYG::AI { class AIPerceptionReactionInstance; }
namespace miHoYo::HYG::Entities { class LCBlackboard; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define F2B39D08B41A3411_A0AF9CB621E1E89F_OFFSET UNITYSDK_OFFSET(0xB8DDEB0)
#define F2B39D08B41A3411_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB8DF120)
#define F2B39D08B41A3411_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xB8DDAA0)
#define F2B39D08B41A3411_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB8DDFF0)
#define F2B39D08B41A3411_A2CA4EFB2FD57144_OFFSET UNITYSDK_OFFSET(0xB8DE350)
#define F2B39D08B41A3411_B1577D9F6575CC82_OFFSET UNITYSDK_OFFSET(0xB8DEF40)
#define F2B39D08B41A3411_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB8DF260)
#define F2B39D08B41A3411_B8987900A9E8AA75_OFFSET UNITYSDK_OFFSET(0xB8DE000)
#define F2B39D08B41A3411_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xB8DEFE0)
#define F2B39D08B41A3411_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB8DE200)
#define F2B39D08B41A3411_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xB8DF110)
#define F2B39D08B41A3411_E8A5E96B40E75714_OFFSET UNITYSDK_OFFSET(0xB8DEB90)
#define F2B39D08B41A3411_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB8DE2A0)
#define F2B39D08B41A3411_EDA27F3F5A8C5BE8_OFFSET UNITYSDK_OFFSET(0xB8DE010)
#define F2B39D08B41A3411_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB8DE9B0)
#define F2B39D08B41A3411_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB8DDBE0)
#define F2B39D08B41A3411_F34E5E1CE9C1E0CE_OFFSET UNITYSDK_OFFSET(0xB8DF1C0)
#define F2B39D08B41A3411_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xB8DD960)
#define F2B39D08B41A3411_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB8DDAB0)
#define F2B39D08B41A3411_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB8DEA50)
#define F2B39D08B41A3411_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB8DE9A0)
#define F2B39D08B41A3411_FB7573B540917496_OFFSET UNITYSDK_OFFSET(0xB8DEEA0)
#define F2B39D08B41A3411__CTOR_OFFSET UNITYSDK_OFFSET(0xB8DEE10)

inline static constexpr unsigned int F2B39D08B41A3411_TypeDefinitionIndex = 9347;

class F2B39D08B41A3411 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* E2EBDE912BE80AD7; // 0x58
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0x60
	::miHoYo::HYG::Entities::LCBlackboard* FEE7D1FB25C2FB1D; // 0x68
	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>* F85F744DE1560559; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411__CTOR_OFFSET))(this);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::AI::AIPerceptionReactionInstance* A0AF9CB621E1E89F(::miHoYo::HYG::AI::AIPerceptionReaction* F060E33C3417F783)
	{
		return ((::miHoYo::HYG::AI::AIPerceptionReactionInstance*(*)(::PVOID, ::miHoYo::HYG::AI::AIPerceptionReaction*))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_A0AF9CB621E1E89F_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>* B8987900A9E8AA75()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIPerceptionReactionInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_B8987900A9E8AA75_OFFSET))(this);
	}

	::System::Void EDA27F3F5A8C5BE8(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_EDA27F3F5A8C5BE8_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E8A5E96B40E75714(::miHoYo::HYG::AI::AIPerceptionReaction* F060E33C3417F783, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::AIPerceptionReaction*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_E8A5E96B40E75714_OFFSET))(this, F060E33C3417F783, F292D0538C50B485);
	}

	::System::Void A2CA4EFB2FD57144()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_A2CA4EFB2FD57144_OFFSET))(this);
	}

	::System::Void FB7573B540917496()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_FB7573B540917496_OFFSET))(this);
	}

	::System::Void B1577D9F6575CC82(::E7E9E91734CFB4C3* AFC28E90EC0F4BFB)
	{
		return ((::System::Void(*)(::PVOID, ::E7E9E91734CFB4C3*))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_B1577D9F6575CC82_OFFSET))(this, AFC28E90EC0F4BFB);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void F34E5E1CE9C1E0CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_F34E5E1CE9C1E0CE_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2B39D08B41A3411_B733EEAA29E5306F_OFFSET))(this);
	}
};
