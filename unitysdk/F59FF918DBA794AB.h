#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3> class HEvent_3; }

#define F59FF918DBA794AB_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC6B5090)
#define F59FF918DBA794AB_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC6B4970)
#define F59FF918DBA794AB_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xC6B5770)
#define F59FF918DBA794AB_B2710807821A7002_OFFSET UNITYSDK_OFFSET(0xC6B5780)
#define F59FF918DBA794AB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC6B5810)
#define F59FF918DBA794AB_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC6B59F0)
#define F59FF918DBA794AB_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xC6B57F0)
#define F59FF918DBA794AB_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xC6B4C40)
#define F59FF918DBA794AB_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC6B4D60)
#define F59FF918DBA794AB_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC6B59E0)
#define F59FF918DBA794AB_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC6B4B40)
#define F59FF918DBA794AB_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xC6B5A70)
#define F59FF918DBA794AB_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC6B4960)
#define F59FF918DBA794AB_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC6B50A0)
#define F59FF918DBA794AB_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC6B4590)
#define F59FF918DBA794AB_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xC6B5610)
#define F59FF918DBA794AB_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xC6B5600)
#define F59FF918DBA794AB_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xC6B4950)
#define F59FF918DBA794AB_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC6B4F30)
#define F59FF918DBA794AB_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xC6B5800)
#define F59FF918DBA794AB_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xC6B4EC0)
#define F59FF918DBA794AB_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xC6B4B10)
#define F59FF918DBA794AB__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6B4B20)
#define F59FF918DBA794AB__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B5A20)

inline static constexpr unsigned int F59FF918DBA794AB_TypeDefinitionIndex = 13783;

class F59FF918DBA794AB : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F59FF918DBA794AB_TypeDefinitionIndex)->GetStaticField(0x8B34, 1);
	}
	::miHoYo::HYG::Events::HEvent_3<::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32>* AC74B3D7F961A323; // 0x30
	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32>* E325926A05D303A1; // 0x38
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x40
	::System::Boolean EA561A6178254963; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F59FF918DBA794AB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 E435C00CCFADDA43, ::miHoYo::HYG::Entities::Entity FF234AD3F764F6AB, ::System::Int32 AA94F7F39D0314CD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_B9A18B9E6CB12327_OFFSET))(this, EE32B1CCBFAD5A5B, E435C00CCFADDA43, FF234AD3F764F6AB, AA94F7F39D0314CD);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Events::HEventSubscriber_3<::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32> B2710807821A7002()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_3<::System::UInt32, ::miHoYo::HYG::Entities::Entity, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_B2710807821A7002_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F59FF918DBA794AB_BF237D71814E0515_OFFSET))();
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F59FF918DBA794AB_BF4736C0D36BBE05_OFFSET))(this);
	}
};
