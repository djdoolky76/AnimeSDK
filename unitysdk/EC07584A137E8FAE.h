#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define EC07584A137E8FAE_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC0D89A0)
#define EC07584A137E8FAE_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC0D81F0)
#define EC07584A137E8FAE_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xC0D9310)
#define EC07584A137E8FAE_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xC0D8980)
#define EC07584A137E8FAE_B206449A5FB6BEDD_OFFSET UNITYSDK_OFFSET(0xC0D9320)
#define EC07584A137E8FAE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC0D89C0)
#define EC07584A137E8FAE_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC0D7EE0)
#define EC07584A137E8FAE_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xC0D94D0)
#define EC07584A137E8FAE_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xC0D94E0)
#define EC07584A137E8FAE_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC0D7F30)
#define EC07584A137E8FAE_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC0D9290)
#define EC07584A137E8FAE_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC0D83B0)
#define EC07584A137E8FAE_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xC0D8090)
#define EC07584A137E8FAE_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC0D81E0)
#define EC07584A137E8FAE_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC0D8BB0)
#define EC07584A137E8FAE_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC0D8480)
#define EC07584A137E8FAE_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xC0D9370)
#define EC07584A137E8FAE_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xC0D89B0)
#define EC07584A137E8FAE_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xC0D8990)
#define EC07584A137E8FAE_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC0D7D30)
#define EC07584A137E8FAE_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xC0D7F10)
#define EC07584A137E8FAE_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xC0D7E80)
#define EC07584A137E8FAE_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xC0D83A0)
#define EC07584A137E8FAE_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xC0D7F20)
#define EC07584A137E8FAE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0D92F0)
#define EC07584A137E8FAE__CTOR_OFFSET UNITYSDK_OFFSET(0xC0D92A0)

inline static constexpr unsigned int EC07584A137E8FAE_TypeDefinitionIndex = 11529;

class EC07584A137E8FAE : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EC07584A137E8FAE_TypeDefinitionIndex)->GetStaticField(0x8578, 1);
	}
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A542AB37F821427A; // 0x30
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* E325926A05D303A1; // 0x38
	::System::UInt64 B7408FF011E63AAA; // 0x40
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x58
	::System::Boolean EA561A6178254963; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC07584A137E8FAE__CCTOR_OFFSET))();
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EC07584A137E8FAE_BF237D71814E0515_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayTags::GameplayTag> B206449A5FB6BEDD()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::GameplayTags::GameplayTag>(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_B206449A5FB6BEDD_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EC07584A137E8FAE_B9A18B9E6CB12327_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A);
	}
};
