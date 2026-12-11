#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class BatchPickUpEntityRsp; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define ED2663B4760E678C_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD493CC0)
#define ED2663B4760E678C_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xD4923F0)
#define ED2663B4760E678C_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD493D90)
#define ED2663B4760E678C_A1F9744DDDA287D9_OFFSET UNITYSDK_OFFSET(0xD494570)
#define ED2663B4760E678C_A25B254EEC0A17E7_OFFSET UNITYSDK_OFFSET(0xD494560)
#define ED2663B4760E678C_A93D44E7AB6E91F9_OFFSET UNITYSDK_OFFSET(0xD4927E0)
#define ED2663B4760E678C_AF66B1E7DBEB57D9_OFFSET UNITYSDK_OFFSET(0xD492990)
#define ED2663B4760E678C_AFFFF77A365BAFB7_OFFSET UNITYSDK_OFFSET(0xD493FD0)
#define ED2663B4760E678C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD493AF0)
#define ED2663B4760E678C_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD492F20)
#define ED2663B4760E678C_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xD494530)
#define ED2663B4760E678C_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD493810)
#define ED2663B4760E678C_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD494550)
#define ED2663B4760E678C_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD493680)
#define ED2663B4760E678C_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xD4945D0)
#define ED2663B4760E678C_BFCCB6E3900FAB98_OFFSET UNITYSDK_OFFSET(0xD492320)
#define ED2663B4760E678C_E02BE6439B86CC2C_OFFSET UNITYSDK_OFFSET(0xD4948B0)
#define ED2663B4760E678C_E1D1C577A4AB89CA_OFFSET UNITYSDK_OFFSET(0xD4923E0)
#define ED2663B4760E678C_E2084C2CEE3127BB_OFFSET UNITYSDK_OFFSET(0xD494540)
#define ED2663B4760E678C_E4036F6DD970B462_OFFSET UNITYSDK_OFFSET(0xD4945C0)
#define ED2663B4760E678C_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD492310)
#define ED2663B4760E678C_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD492F50)
#define ED2663B4760E678C_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD493FE0)
#define ED2663B4760E678C_E9FD807A61787080_OFFSET UNITYSDK_OFFSET(0xD493F90)
#define ED2663B4760E678C_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xD492230)
#define ED2663B4760E678C_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xD493F80)
#define ED2663B4760E678C_F28D43D6662ACC01_OFFSET UNITYSDK_OFFSET(0xD493CD0)
#define ED2663B4760E678C_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD494740)
#define ED2663B4760E678C_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xD493D80)
#define ED2663B4760E678C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD493660)
#define ED2663B4760E678C__CTOR_OFFSET UNITYSDK_OFFSET(0xD493F30)

inline static constexpr unsigned int ED2663B4760E678C_TypeDefinitionIndex = 18644;

class ED2663B4760E678C : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ED2663B4760E678C_TypeDefinitionIndex)->GetStaticField(0x9620, 1);
	}
	::System::Collections::Generic::List_1<::System::UInt64>* B06B848D1B3B5F5F; // 0x30
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Int32>* F2543B1079177178; // 0x38
	::System::Collections::Generic::List_1<::System::UInt64>* B9F8CE5593BD3F4A; // 0x40
	::System::Action* EE02B1E95BD00D0C; // 0x48
	::System::Action* BEB1680C171F9F94; // 0x50
	::System::Single AEBCD315788FEB69; // 0x58
	::System::Int32 B86051838AFB683D; // 0x5C
	::System::UInt64 B33A4AE9A47E2A9A; // 0x60
	::miHoYo::HYG::Entities::Entity F226EB4FFCC9EF2F; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED2663B4760E678C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C__CTOR_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BFCCB6E3900FAB98()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_BFCCB6E3900FAB98_OFFSET))(this);
	}

	::System::Single E1D1C577A4AB89CA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E1D1C577A4AB89CA_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED2663B4760E678C_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AF66B1E7DBEB57D9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_AF66B1E7DBEB57D9_OFFSET))(this);
	}

	::System::Void F28D43D6662ACC01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_F28D43D6662ACC01_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ED2663B4760E678C_BF237D71814E0515_OFFSET))();
	}

	::System::Void E9FD807A61787080(::Proto::BatchPickUpEntityRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E9FD807A61787080_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A93D44E7AB6E91F9(::System::Boolean B43ACA30C7AD4716, ::System::Int32 AD338D9B0DC11361)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A93D44E7AB6E91F9_OFFSET))(this, B43ACA30C7AD4716, AD338D9B0DC11361);
	}

	::System::Void AFFFF77A365BAFB7(::System::Collections::Generic::List_1<::System::UInt64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_AFFFF77A365BAFB7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity E2084C2CEE3127BB()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E2084C2CEE3127BB_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED2663B4760E678C_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A25B254EEC0A17E7(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A25B254EEC0A17E7_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Int32> A1F9744DDDA287D9()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_A1F9744DDDA287D9_OFFSET))(this);
	}

	::System::Void E4036F6DD970B462(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E4036F6DD970B462_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + ED2663B4760E678C_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* E02BE6439B86CC2C()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2663B4760E678C_E02BE6439B86CC2C_OFFSET))(this);
	}
};
