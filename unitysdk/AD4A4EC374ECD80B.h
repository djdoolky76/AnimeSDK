#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define AD4A4EC374ECD80B_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xACD7970)
#define AD4A4EC374ECD80B_A0D8B2382DED43F2_OFFSET UNITYSDK_OFFSET(0xACD87E0)
#define AD4A4EC374ECD80B_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xACD8720)
#define AD4A4EC374ECD80B_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xACD9830)
#define AD4A4EC374ECD80B_A5C4AEBC1E0E9F23_OFFSET UNITYSDK_OFFSET(0xACD8200)
#define AD4A4EC374ECD80B_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xACD9AF0)
#define AD4A4EC374ECD80B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xACD8F80)
#define AD4A4EC374ECD80B_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xACD9800)
#define AD4A4EC374ECD80B_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xACD9AE0)
#define AD4A4EC374ECD80B_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xACD8850)
#define AD4A4EC374ECD80B_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xACD91E0)
#define AD4A4EC374ECD80B_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xACD7890)
#define AD4A4EC374ECD80B_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xACD8320)
#define AD4A4EC374ECD80B_E689371273797693_OFFSET UNITYSDK_OFFSET(0xACD7990)
#define AD4A4EC374ECD80B_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xACD79A0)
#define AD4A4EC374ECD80B_E8969BB71137B629_OFFSET UNITYSDK_OFFSET(0xACD77A0)
#define AD4A4EC374ECD80B_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xACD91F0)
#define AD4A4EC374ECD80B_EEBD4652F7CB2300_OFFSET UNITYSDK_OFFSET(0xACD9AD0)
#define AD4A4EC374ECD80B_EEE9B347D4C12B47_OFFSET UNITYSDK_OFFSET(0xACD8BF0)
#define AD4A4EC374ECD80B_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xACD8E90)
#define AD4A4EC374ECD80B_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xACD8840)
#define AD4A4EC374ECD80B_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xACD7790)
#define AD4A4EC374ECD80B_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xACD9A10)
#define AD4A4EC374ECD80B_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xACD83D0)
#define AD4A4EC374ECD80B_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xACD8F70)
#define AD4A4EC374ECD80B_F93AF12031801B43_OFFSET UNITYSDK_OFFSET(0xACD7960)
#define AD4A4EC374ECD80B_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xACD86B0)
#define AD4A4EC374ECD80B_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xACD9AC0)
#define AD4A4EC374ECD80B_FE2E908971B75201_OFFSET UNITYSDK_OFFSET(0xACD8830)
#define AD4A4EC374ECD80B_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xACD7980)
#define AD4A4EC374ECD80B__CCTOR_OFFSET UNITYSDK_OFFSET(0xACD77B0)
#define AD4A4EC374ECD80B__CTOR_OFFSET UNITYSDK_OFFSET(0xACD8660)

inline static constexpr unsigned int AD4A4EC374ECD80B_TypeDefinitionIndex = 4891;

class AD4A4EC374ECD80B : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AD4A4EC374ECD80B_TypeDefinitionIndex)->GetStaticField(0x7A23, 1);
	}
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E325926A05D303A1; // 0x30
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* BBBE4D08487F9D87; // 0x38
	::System::UInt64 B7408FF011E63AAA; // 0x40
	::miHoYo::HYG::GameplayTags::GameplayTag EB411E53720871DA; // 0x48
	::System::Boolean E3A32CFFFA6E10F7; // 0x4C
	::System::Boolean EA561A6178254963; // 0x4D
	::System::Boolean E23C3C8985EFA8F6; // 0x4E
	::System::Byte _padding0[0x1];
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B__CTOR_OFFSET))(this);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void E8969BB71137B629(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_E8969BB71137B629_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F93AF12031801B43()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F93AF12031801B43_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A5C4AEBC1E0E9F23(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A5C4AEBC1E0E9F23_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> A0D8B2382DED43F2()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A0D8B2382DED43F2_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FE2E908971B75201()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_FE2E908971B75201_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean EEE9B347D4C12B47()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_EEE9B347D4C12B47_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void EEBD4652F7CB2300(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_EEBD4652F7CB2300_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AD4A4EC374ECD80B_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}
};
