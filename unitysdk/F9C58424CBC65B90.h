#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define F9C58424CBC65B90_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAB36950)
#define F9C58424CBC65B90_A0D8B2382DED43F2_OFFSET UNITYSDK_OFFSET(0xAB35A00)
#define F9C58424CBC65B90_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAB36000)
#define F9C58424CBC65B90_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAB36B70)
#define F9C58424CBC65B90_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAB36E20)
#define F9C58424CBC65B90_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xAB362A0)
#define F9C58424CBC65B90_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xAB369F0)
#define F9C58424CBC65B90_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAB36D70)
#define F9C58424CBC65B90_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAB36970)
#define F9C58424CBC65B90_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xAB361C0)
#define F9C58424CBC65B90_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xAB35F50)
#define F9C58424CBC65B90_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAB35A60)
#define F9C58424CBC65B90_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAB362B0)
#define F9C58424CBC65B90_E8969BB71137B629_OFFSET UNITYSDK_OFFSET(0xAB35F40)
#define F9C58424CBC65B90_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAB35560)
#define F9C58424CBC65B90_EEBD4652F7CB2300_OFFSET UNITYSDK_OFFSET(0xAB35A50)
#define F9C58424CBC65B90_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xAB35CC0)
#define F9C58424CBC65B90_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xAB36290)
#define F9C58424CBC65B90_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAB35A70)
#define F9C58424CBC65B90_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xAB36B10)
#define F9C58424CBC65B90_F93AF12031801B43_OFFSET UNITYSDK_OFFSET(0xAB369E0)
#define F9C58424CBC65B90_F9B43FB12BDA33F7_OFFSET UNITYSDK_OFFSET(0xAB35D70)
#define F9C58424CBC65B90_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xAB36980)
#define F9C58424CBC65B90_FA418B0E56F2EB88_OFFSET UNITYSDK_OFFSET(0xAB35B20)
#define F9C58424CBC65B90_FE2E908971B75201_OFFSET UNITYSDK_OFFSET(0xAB36E10)
#define F9C58424CBC65B90_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xAB36960)
#define F9C58424CBC65B90__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB361A0)
#define F9C58424CBC65B90__CTOR_OFFSET UNITYSDK_OFFSET(0xAB36B20)

inline static constexpr unsigned int F9C58424CBC65B90_TypeDefinitionIndex = 4197;

class F9C58424CBC65B90 : public ::FC700C2C3EEF7EF3
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F9C58424CBC65B90_TypeDefinitionIndex)->GetStaticField(0x799F, 1);
	}
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* E325926A05D303A1; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* BBBE4D08487F9D87; // 0x40
	::System::Boolean E3A32CFFFA6E10F7; // 0x48
	::System::Boolean EA561A6178254963; // 0x49
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::GameplayTags::GameplayTag EB411E53720871DA; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F9C58424CBC65B90__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData> A0D8B2382DED43F2()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_A0D8B2382DED43F2_OFFSET))(this);
	}

	::System::Void EEBD4652F7CB2300(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_EEBD4652F7CB2300_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void E8969BB71137B629(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_E8969BB71137B629_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA418B0E56F2EB88()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_FA418B0E56F2EB88_OFFSET))(this);
	}

	::System::Boolean F93AF12031801B43()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F93AF12031801B43_OFFSET))(this);
	}

	::System::Void F9B43FB12BDA33F7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F9B43FB12BDA33F7_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F9C58424CBC65B90_BF237D71814E0515_OFFSET))();
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_B9A18B9E6CB12327_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FE2E908971B75201()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_FE2E908971B75201_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F9C58424CBC65B90_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
