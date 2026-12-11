#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffRemoveReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define EE3437E9BB0BA3A4_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8595D30)
#define EE3437E9BB0BA3A4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x85959E0)
#define EE3437E9BB0BA3A4_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0x8596400)
#define EE3437E9BB0BA3A4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x85961E0)
#define EE3437E9BB0BA3A4_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x85959B0)
#define EE3437E9BB0BA3A4_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0x8595B80)
#define EE3437E9BB0BA3A4_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0x8596D50)
#define EE3437E9BB0BA3A4_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8595F10)
#define EE3437E9BB0BA3A4_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8595B90)
#define EE3437E9BB0BA3A4_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x8595C30)
#define EE3437E9BB0BA3A4_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0x8595D40)
#define EE3437E9BB0BA3A4_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8596420)
#define EE3437E9BB0BA3A4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8596430)
#define EE3437E9BB0BA3A4_E910E6B2D62E1B9C_OFFSET UNITYSDK_OFFSET(0x8595BA0)
#define EE3437E9BB0BA3A4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8596990)
#define EE3437E9BB0BA3A4_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0x8596E70)
#define EE3437E9BB0BA3A4_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0x8596FE0)
#define EE3437E9BB0BA3A4_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0x85961D0)
#define EE3437E9BB0BA3A4_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8596070)
#define EE3437E9BB0BA3A4_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0x8596FD0)
#define EE3437E9BB0BA3A4_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0x8595EA0)
#define EE3437E9BB0BA3A4_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0x8596410)
#define EE3437E9BB0BA3A4__CCTOR_OFFSET UNITYSDK_OFFSET(0x8595C10)
#define EE3437E9BB0BA3A4__CTOR_OFFSET UNITYSDK_OFFSET(0x85963B0)

inline static constexpr unsigned int EE3437E9BB0BA3A4_TypeDefinitionIndex = 56;

class EE3437E9BB0BA3A4 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EE3437E9BB0BA3A4_TypeDefinitionIndex)->GetStaticField(0x868, 1);
	}
	::miHoYo::HYG::Events::HEvent_2<::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* E2546569BDE33B9B; // 0x30
	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* E325926A05D303A1; // 0x38
	::System::Boolean EA561A6178254963; // 0x40
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4__CTOR_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason> E910E6B2D62E1B9C()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_E910E6B2D62E1B9C_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_3<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 E435C00CCFADDA43, ::miHoYo::HYG::Entities::BuffRemoveReason BE5D6EAF463DAB2D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::BuffRemoveReason))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_B9A18B9E6CB12327_OFFSET))(this, EE32B1CCBFAD5A5B, E435C00CCFADDA43, BE5D6EAF463DAB2D);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_EFEB913DDBA997F2_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_BF237D71814E0515_OFFSET))();
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3437E9BB0BA3A4_EFF30A5D3EAD7D7E_OFFSET))(this);
	}
};
