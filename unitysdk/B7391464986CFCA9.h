#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class ActivityGadgetChangeStateRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define B7391464986CFCA9_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAE4DEA0)
#define B7391464986CFCA9_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAE4DEB0)
#define B7391464986CFCA9_A1F9744DDDA287D9_OFFSET UNITYSDK_OFFSET(0xAE4ED70)
#define B7391464986CFCA9_A93D44E7AB6E91F9_OFFSET UNITYSDK_OFFSET(0xAE4E000)
#define B7391464986CFCA9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAE4DDE0)
#define B7391464986CFCA9_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAE4DF60)
#define B7391464986CFCA9_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAE4E1C0)
#define B7391464986CFCA9_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAE4DF90)
#define B7391464986CFCA9_E0173DDCF27068DB_OFFSET UNITYSDK_OFFSET(0xAE4DE90)
#define B7391464986CFCA9_E51997EE379138C5_OFFSET UNITYSDK_OFFSET(0xAE4EA60)
#define B7391464986CFCA9_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAE4EDE0)
#define B7391464986CFCA9_E79ED4578BA7BB81_OFFSET UNITYSDK_OFFSET(0xAE4DFA0)
#define B7391464986CFCA9_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAE4E670)
#define B7391464986CFCA9_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAE4E9A0)
#define B7391464986CFCA9_EAB944D41C32D3C5_OFFSET UNITYSDK_OFFSET(0xAE4DDD0)
#define B7391464986CFCA9_EF411B07DDDF8FBB_OFFSET UNITYSDK_OFFSET(0xAE4EB10)
#define B7391464986CFCA9_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAE4E830)
#define B7391464986CFCA9_FB97B83341D09059_OFFSET UNITYSDK_OFFSET(0xAE4EDF0)
#define B7391464986CFCA9__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4DFB0)

inline static constexpr unsigned int B7391464986CFCA9_TypeDefinitionIndex = 5447;

class B7391464986CFCA9 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	// static const ::System::Single F67AB79178EE5953; // 0x0
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::UInt32>* F2543B1079177178; // 0x30
	::System::Action* E97F84E41B78D45A; // 0x38
	::miHoYo::HYG::Entities::Entity A7FD1CA7298D9AC6; // 0x40
	::miHoYo::HYG::Entities::Entity FC521BFB8C18D938; // 0x50
	::System::Int32 AA4A04BBEBD36CF8; // 0x60
	::System::Boolean A5033CF9B06B42B8; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EAB944D41C32D3C5()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9_EAB944D41C32D3C5_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Entities::Entity E0173DDCF27068DB()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E0173DDCF27068DB_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B7391464986CFCA9_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E79ED4578BA7BB81(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E79ED4578BA7BB81_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A93D44E7AB6E91F9(::System::Boolean B43ACA30C7AD4716, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + B7391464986CFCA9_A93D44E7AB6E91F9_OFFSET))(this, B43ACA30C7AD4716, A798D77589A1327C);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B7391464986CFCA9_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E51997EE379138C5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E51997EE379138C5_OFFSET))(this);
	}

	::System::Void EF411B07DDDF8FBB(::Proto::ActivityGadgetChangeStateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_EF411B07DDDF8FBB_OFFSET))(this, B211F7802949BF11);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::UInt32> A1F9744DDDA287D9()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + B7391464986CFCA9_A1F9744DDDA287D9_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B7391464986CFCA9_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FB97B83341D09059(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B7391464986CFCA9_FB97B83341D09059_OFFSET))(this, E195662459BB85EA);
	}
};
