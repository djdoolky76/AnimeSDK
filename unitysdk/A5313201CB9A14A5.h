#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class GadgetInteractRsp; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define A5313201CB9A14A5_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB52C770)
#define A5313201CB9A14A5_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB52C8B0)
#define A5313201CB9A14A5_A8710654963DE311_OFFSET UNITYSDK_OFFSET(0xB52C6A0)
#define A5313201CB9A14A5_A93D44E7AB6E91F9_OFFSET UNITYSDK_OFFSET(0xB52C2E0)
#define A5313201CB9A14A5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB52C7D0)
#define A5313201CB9A14A5_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB52C880)
#define A5313201CB9A14A5_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB52BF50)
#define A5313201CB9A14A5_BAF469F7CA7530CB_OFFSET UNITYSDK_OFFSET(0xB52C780)
#define A5313201CB9A14A5_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xB52C4D0)
#define A5313201CB9A14A5_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB52CA20)
#define A5313201CB9A14A5_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB52C410)
#define A5313201CB9A14A5_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB52C4E0)
#define A5313201CB9A14A5_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB52C960)
#define A5313201CB9A14A5_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB52C430)
#define A5313201CB9A14A5_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xB52C420)
#define A5313201CB9A14A5__CTOR_OFFSET UNITYSDK_OFFSET(0xB52C3C0)

inline static constexpr unsigned int A5313201CB9A14A5_TypeDefinitionIndex = 7807;

class A5313201CB9A14A5 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::miHoYo::HYG::Events::HEvent_2<::System::Boolean, ::System::Int32>* AFAF988D2D95BC24; // 0x30
	::System::Boolean A5033CF9B06B42B8; // 0x38
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5313201CB9A14A5__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A8710654963DE311(::Proto::GadgetInteractRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_A8710654963DE311_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Int32> BAF469F7CA7530CB()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::System::Boolean, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_BAF469F7CA7530CB_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A93D44E7AB6E91F9(::System::Int32 EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_A93D44E7AB6E91F9_OFFSET))(this, EFF6FE5826549D43);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5313201CB9A14A5_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
