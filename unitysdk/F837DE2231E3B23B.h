#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define F837DE2231E3B23B_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB24B210)
#define F837DE2231E3B23B_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB24BB90)
#define F837DE2231E3B23B_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB24AC10)
#define F837DE2231E3B23B_A55D1ADEC24B236B_OFFSET UNITYSDK_OFFSET(0xB24B470)
#define F837DE2231E3B23B_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xB24B4D0)
#define F837DE2231E3B23B_AF2C65C613841E45_OFFSET UNITYSDK_OFFSET(0xB24AA50)
#define F837DE2231E3B23B_AF6824A57F97ED44_OFFSET UNITYSDK_OFFSET(0xB24A6C0)
#define F837DE2231E3B23B_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xB24BB80)
#define F837DE2231E3B23B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB24B500)
#define F837DE2231E3B23B_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB24B430)
#define F837DE2231E3B23B_B6C61C79F6FCFB50_OFFSET UNITYSDK_OFFSET(0xB24AE60)
#define F837DE2231E3B23B_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xB24B370)
#define F837DE2231E3B23B_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB24AFD0)
#define F837DE2231E3B23B_BA8F315D599229B3_OFFSET UNITYSDK_OFFSET(0xB24B310)
#define F837DE2231E3B23B_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB24B460)
#define F837DE2231E3B23B_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB24A750)
#define F837DE2231E3B23B_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB24BAD0)
#define F837DE2231E3B23B_E569C2FC1BA72F28_OFFSET UNITYSDK_OFFSET(0xB24B220)
#define F837DE2231E3B23B_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB24B4F0)
#define F837DE2231E3B23B_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB24BC70)
#define F837DE2231E3B23B_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB24B6C0)
#define F837DE2231E3B23B_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB24A850)
#define F837DE2231E3B23B_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xB24ADA0)
#define F837DE2231E3B23B_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xB24B4E0)
#define F837DE2231E3B23B_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB24ADB0)
#define F837DE2231E3B23B_F9CC5ACF5D8092D0_OFFSET UNITYSDK_OFFSET(0xB24B380)
#define F837DE2231E3B23B_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xB24B360)
#define F837DE2231E3B23B_FD552001BF523102_OFFSET UNITYSDK_OFFSET(0xB24B160)
#define F837DE2231E3B23B_FF82ABF48E763240_OFFSET UNITYSDK_OFFSET(0xB24A950)
#define F837DE2231E3B23B_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xB24BC60)
#define F837DE2231E3B23B__CCTOR_OFFSET UNITYSDK_OFFSET(0xB24A730)
#define F837DE2231E3B23B__CTOR_OFFSET UNITYSDK_OFFSET(0xB24ABC0)

inline static constexpr unsigned int F837DE2231E3B23B_TypeDefinitionIndex = 6803;

class F837DE2231E3B23B : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F837DE2231E3B23B_TypeDefinitionIndex)->GetStaticField(0x7CDA, 1);
	}
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* A6E42244F9F5119F; // 0x30
	::AF2008D5CF2D06C9* E6EFA57C61D7D4D5; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E9E48CC507F66D4E; // 0x40
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x58
	::System::Boolean E03553FE6EE4E36F; // 0x5C
	::System::Byte _padding0[0x3];
	::System::UInt64 B7408FF011E63AAA; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F837DE2231E3B23B__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B__CTOR_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* AF6824A57F97ED44()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_AF6824A57F97ED44_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void AF2C65C613841E45()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_AF2C65C613841E45_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FD552001BF523102()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_FD552001BF523102_OFFSET))(this);
	}

	::System::Void E569C2FC1BA72F28(::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_E569C2FC1BA72F28_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason> BA8F315D599229B3()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_BA8F315D599229B3_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void B6C61C79F6FCFB50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_B6C61C79F6FCFB50_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void F9CC5ACF5D8092D0(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason A8B78275FA504D3C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_F9CC5ACF5D8092D0_OFFSET))(this, BA1BBCF0AEDA717A, A8B78275FA504D3C);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::BCD90F8D9F27B09A A55D1ADEC24B236B()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_A55D1ADEC24B236B_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F837DE2231E3B23B_BF237D71814E0515_OFFSET))();
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean FF82ABF48E763240(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_FF82ABF48E763240_OFFSET))(this, BA1BBCF0AEDA717A);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_BF4736C0D36BBE05_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F837DE2231E3B23B_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
