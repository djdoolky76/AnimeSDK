#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/SleepState.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AF2008D5CF2D06C9;
namespace System { class Action; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define F6D08E75BB409484_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB3E4450)
#define F6D08E75BB409484_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB3E5020)
#define F6D08E75BB409484_A35E41243498D6A7_OFFSET UNITYSDK_OFFSET(0xB3E3DF0)
#define F6D08E75BB409484_A81ADBA847C1DE62_OFFSET UNITYSDK_OFFSET(0xB3E36B0)
#define F6D08E75BB409484_AA3B090CBBFFB74E_OFFSET UNITYSDK_OFFSET(0xB3E4520)
#define F6D08E75BB409484_B3624B941E144182_OFFSET UNITYSDK_OFFSET(0xB3E3DE0)
#define F6D08E75BB409484_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB3E4510)
#define F6D08E75BB409484_B8220060E540964B_OFFSET UNITYSDK_OFFSET(0xB3E3EF0)
#define F6D08E75BB409484_BA63A6D3633A33AF_OFFSET UNITYSDK_OFFSET(0xB3E4A20)
#define F6D08E75BB409484_BB1AB22DA413101F_OFFSET UNITYSDK_OFFSET(0xB3E4CB0)
#define F6D08E75BB409484_BD7842270049A1C7_OFFSET UNITYSDK_OFFSET(0xB3E44F0)
#define F6D08E75BB409484_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB3E41A0)
#define F6D08E75BB409484_E2DED41DD1931BCC_OFFSET UNITYSDK_OFFSET(0xB3E46E0)
#define F6D08E75BB409484_E2EEF2EFF80CEEC2_OFFSET UNITYSDK_OFFSET(0xB3E4240)
#define F6D08E75BB409484_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB3E3B10)
#define F6D08E75BB409484_EE1AD63DB7ADF78C_OFFSET UNITYSDK_OFFSET(0xB3E4EC0)
#define F6D08E75BB409484_EEAF6F2843C8E769_OFFSET UNITYSDK_OFFSET(0xB3E40E0)
#define F6D08E75BB409484_EFA32B0376DAA472_OFFSET UNITYSDK_OFFSET(0xB3E43F0)
#define F6D08E75BB409484_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB3E4100)
#define F6D08E75BB409484_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB3E3840)
#define F6D08E75BB409484_F72EAF71A3DA0C10_OFFSET UNITYSDK_OFFSET(0xB3E3BC0)
#define F6D08E75BB409484_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB3E48C0)
#define F6D08E75BB409484_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB3E4EB0)
#define F6D08E75BB409484__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3E4680)
#define F6D08E75BB409484__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E4500)

inline static constexpr unsigned int F6D08E75BB409484_TypeDefinitionIndex = 7433;

class F6D08E75BB409484 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_AA3A5D1AEC3B4ED0()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(F6D08E75BB409484_TypeDefinitionIndex)->GetStaticField(0xC368, 2);
	}
	::miHoYo::HYG::Entities::LCGameplayTags* B60BAAAB80EE7DED; // 0x58
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* AFA24DD3B1CEB320; // 0x60
	::AF2008D5CF2D06C9* F73446DC2B1840DD; // 0x68
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* ED571EBEDF5AE05C; // 0x70
	::miHoYo::HYG::Entities::SleepState BB036F3029FEAC7E; // 0x78
	::System::Boolean B701F2131B7A5F16; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6D08E75BB409484__CCTOR_OFFSET))();
	}

	::System::Void A81ADBA847C1DE62(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E72BDBB74FF9E4A2, ::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*))((::PBYTE)hIl2Cpp + F6D08E75BB409484_A81ADBA847C1DE62_OFFSET))(this, E72BDBB74FF9E4A2, F4C97698A8FFE5EC, ACA4591CC6B084D7);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A35E41243498D6A7(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + F6D08E75BB409484_A35E41243498D6A7_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, A8641AFB2F850245);
	}

	::System::Boolean B8220060E540964B(::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F6D08E75BB409484_B8220060E540964B_OFFSET))(this, AFD5C6E23FE127FA);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Boolean E2EEF2EFF80CEEC2(::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F6D08E75BB409484_E2EEF2EFF80CEEC2_OFFSET))(this, AFD5C6E23FE127FA);
	}

	::System::Void B3624B941E144182(::miHoYo::HYG::Entities::SleepState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SleepState))((::PBYTE)hIl2Cpp + F6D08E75BB409484_B3624B941E144182_OFFSET))(this, E195662459BB85EA);
	}

	::BCD90F8D9F27B09A EFA32B0376DAA472()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_EFA32B0376DAA472_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::SleepState BD7842270049A1C7()
	{
		return ((::miHoYo::HYG::Entities::SleepState(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_BD7842270049A1C7_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean AA3B090CBBFFB74E(::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F6D08E75BB409484_AA3B090CBBFFB74E_OFFSET))(this, AC076349D84DE1D2);
	}

	::System::Boolean E2DED41DD1931BCC(::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F6D08E75BB409484_E2DED41DD1931BCC_OFFSET))(this, AC076349D84DE1D2);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean BA63A6D3633A33AF(::miHoYo::HYG::Entities::Entity FF234AD3F764F6AB, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action*))((::PBYTE)hIl2Cpp + F6D08E75BB409484_BA63A6D3633A33AF_OFFSET))(this, FF234AD3F764F6AB, AC076349D84DE1D2);
	}

	::miHoYo::HYG::Entities::SleepState F72EAF71A3DA0C10()
	{
		return ((::miHoYo::HYG::Entities::SleepState(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_F72EAF71A3DA0C10_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::SleepState BB1AB22DA413101F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::Entities::SleepState(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F6D08E75BB409484_BB1AB22DA413101F_OFFSET))(AF861BD530DB4C30);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Boolean EEAF6F2843C8E769()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_EEAF6F2843C8E769_OFFSET))(this);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag EE1AD63DB7ADF78C(::miHoYo::HYG::Entities::SleepState E4A1E691C4AF0F81)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::miHoYo::HYG::Entities::SleepState))((::PBYTE)hIl2Cpp + F6D08E75BB409484_EE1AD63DB7ADF78C_OFFSET))(E4A1E691C4AF0F81);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6D08E75BB409484_A27B4288015A37D4_OFFSET))(this);
	}
};
