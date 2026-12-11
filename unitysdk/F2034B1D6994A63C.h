#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F685904B0FA58E.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define F2034B1D6994A63C_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBF9E7B0)
#define F2034B1D6994A63C_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xBF9D880)
#define F2034B1D6994A63C_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBF9DB60)
#define F2034B1D6994A63C_A5C4AEBC1E0E9F23_OFFSET UNITYSDK_OFFSET(0xBF9DC80)
#define F2034B1D6994A63C_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xBF9DC70)
#define F2034B1D6994A63C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBF9E690)
#define F2034B1D6994A63C_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBF9D850)
#define F2034B1D6994A63C_B6C04626186FE07E_OFFSET UNITYSDK_OFFSET(0xBF9E7C0)
#define F2034B1D6994A63C_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xBF9E840)
#define F2034B1D6994A63C_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xBF9E0D0)
#define F2034B1D6994A63C_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBF9E180)
#define F2034B1D6994A63C_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xBF9D990)
#define F2034B1D6994A63C_E193E7800E354AD3_OFFSET UNITYSDK_OFFSET(0xBF9DD50)
#define F2034B1D6994A63C_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBF9E680)
#define F2034B1D6994A63C_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBF9E190)
#define F2034B1D6994A63C_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBF9E850)
#define F2034B1D6994A63C_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xBF9DFE0)
#define F2034B1D6994A63C_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xBF9E520)
#define F2034B1D6994A63C_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xBF9E0C0)
#define F2034B1D6994A63C_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xBF9EAA0)
#define F2034B1D6994A63C_F5F5AACFF8FEAF11_OFFSET UNITYSDK_OFFSET(0xBF9E530)
#define F2034B1D6994A63C_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xBF9DAF0)
#define F2034B1D6994A63C_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xBF9E830)
#define F2034B1D6994A63C__CTOR_OFFSET UNITYSDK_OFFSET(0xBF9D940)

inline static constexpr unsigned int F2034B1D6994A63C_TypeDefinitionIndex = 1178;

class F2034B1D6994A63C : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Action_1<::F1F685904B0FA58E>* E325926A05D303A1; // 0x30
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* BA221782BD5AA2FF; // 0x38
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x40
	::System::Boolean E23C3C8985EFA8F6; // 0x50
	::System::Byte _padding0[0x7];
	::System::UInt64 B7408FF011E63AAA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C__CTOR_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5C4AEBC1E0E9F23(::F1F685904B0FA58E AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::F1F685904B0FA58E))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_A5C4AEBC1E0E9F23_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean E193E7800E354AD3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_E193E7800E354AD3_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Action_1<::F1F685904B0FA58E>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_1<::F1F685904B0FA58E>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void F5F5AACFF8FEAF11()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_F5F5AACFF8FEAF11_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag> B6C04626186FE07E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_B6C04626186FE07E_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F2034B1D6994A63C_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
