#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class UseItemRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define A322168434804A80_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8E414C0)
#define A322168434804A80_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8E41380)
#define A322168434804A80_A1F9744DDDA287D9_OFFSET UNITYSDK_OFFSET(0x8E41470)
#define A322168434804A80_A93D44E7AB6E91F9_OFFSET UNITYSDK_OFFSET(0x8E40CC0)
#define A322168434804A80_B1EE944CCEA4A53D_OFFSET UNITYSDK_OFFSET(0x8E41030)
#define A322168434804A80_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8E40E60)
#define A322168434804A80_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x8E414D0)
#define A322168434804A80_B9CAD8EF65B69D94_OFFSET UNITYSDK_OFFSET(0x8E41450)
#define A322168434804A80_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8E408F0)
#define A322168434804A80_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8E412A0)
#define A322168434804A80_BFCCB6E3900FAB98_OFFSET UNITYSDK_OFFSET(0x8E412C0)
#define A322168434804A80_E11D8359E39B0E37_OFFSET UNITYSDK_OFFSET(0x8E41430)
#define A322168434804A80_E1D1C577A4AB89CA_OFFSET UNITYSDK_OFFSET(0x8E412B0)
#define A322168434804A80_E4036F6DD970B462_OFFSET UNITYSDK_OFFSET(0x8E40F10)
#define A322168434804A80_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8E41460)
#define A322168434804A80_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8E410E0)
#define A322168434804A80_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8E40F70)
#define A322168434804A80_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x8E41040)
#define A322168434804A80__CTOR_OFFSET UNITYSDK_OFFSET(0x8E40F20)

inline static constexpr unsigned int A322168434804A80_TypeDefinitionIndex = 21497;

class A322168434804A80 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* F2543B1079177178; // 0x30
	::System::Action* BEB1680C171F9F94; // 0x38
	::System::Single AEBCD315788FEB69; // 0x40
	::System::Int32 B86051838AFB683D; // 0x44
	::System::UInt64 BC49CE84AF31C5FB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E4036F6DD970B462(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A322168434804A80_E4036F6DD970B462_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::UInt64 B1EE944CCEA4A53D()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80_B1EE944CCEA4A53D_OFFSET))(this);
	}

	::System::Void A93D44E7AB6E91F9(::System::Boolean F26E7B06638D0199)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A322168434804A80_A93D44E7AB6E91F9_OFFSET))(this, F26E7B06638D0199);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A322168434804A80_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A322168434804A80_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E1D1C577A4AB89CA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80_E1D1C577A4AB89CA_OFFSET))(this);
	}

	::System::Void BFCCB6E3900FAB98()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80_BFCCB6E3900FAB98_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E11D8359E39B0E37(::Proto::UseItemRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + A322168434804A80_E11D8359E39B0E37_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void B9CAD8EF65B69D94(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A322168434804A80_B9CAD8EF65B69D94_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> A1F9744DDDA287D9()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + A322168434804A80_A1F9744DDDA287D9_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A322168434804A80_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A322168434804A80_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
