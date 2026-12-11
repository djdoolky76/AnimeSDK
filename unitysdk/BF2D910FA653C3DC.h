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

#define BF2D910FA653C3DC_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB94E500)
#define BF2D910FA653C3DC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB94E2E0)
#define BF2D910FA653C3DC_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xB94E720)
#define BF2D910FA653C3DC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB94E520)
#define BF2D910FA653C3DC_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB94E6F0)
#define BF2D910FA653C3DC_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xB94D660)
#define BF2D910FA653C3DC_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xB94D970)
#define BF2D910FA653C3DC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB94DC60)
#define BF2D910FA653C3DC_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB94DAF0)
#define BF2D910FA653C3DC_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB94D690)
#define BF2D910FA653C3DC_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB94E180)
#define BF2D910FA653C3DC_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB94E4F0)
#define BF2D910FA653C3DC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB94D100)
#define BF2D910FA653C3DC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB94DDC0)
#define BF2D910FA653C3DC_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB94D790)
#define BF2D910FA653C3DC_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xB94D960)
#define BF2D910FA653C3DC_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xB94E490)
#define BF2D910FA653C3DC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB94DB00)
#define BF2D910FA653C3DC_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xB94E480)
#define BF2D910FA653C3DC_F9683AAB45F85674_OFFSET UNITYSDK_OFFSET(0xB94DA80)
#define BF2D910FA653C3DC_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xB94D8F0)
#define BF2D910FA653C3DC_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xB94E510)
#define BF2D910FA653C3DC__CCTOR_OFFSET UNITYSDK_OFFSET(0xB94D670)
#define BF2D910FA653C3DC__CTOR_OFFSET UNITYSDK_OFFSET(0xB94E4A0)

inline static constexpr unsigned int BF2D910FA653C3DC_TypeDefinitionIndex = 9517;

class BF2D910FA653C3DC : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BF2D910FA653C3DC_TypeDefinitionIndex)->GetStaticField(0x8184, 1);
	}
	::miHoYo::HYG::Events::HEvent_3<::System::UInt32, ::System::Int32, ::System::Int32>* FB33A0AAFC45B918; // 0x30
	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* E325926A05D303A1; // 0x38
	::System::Boolean EA561A6178254963; // 0x40
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF2D910FA653C3DC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_EFEB913DDBA997F2_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 E435C00CCFADDA43, ::System::Int32 F24DC66A583BAD48, ::System::Int32 BB130BF4BA41A163)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_B9A18B9E6CB12327_OFFSET))(this, EE32B1CCBFAD5A5B, E435C00CCFADDA43, F24DC66A583BAD48, BB130BF4BA41A163);
	}

	::miHoYo::HYG::Events::HEventSubscriber_3<::System::UInt32, ::System::Int32, ::System::Int32> F9683AAB45F85674()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_3<::System::UInt32, ::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_F9683AAB45F85674_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_4<::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BF2D910FA653C3DC_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}
};
