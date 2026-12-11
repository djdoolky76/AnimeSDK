#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A5B4EAF20EE1430D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA4F8030)
#define A5B4EAF20EE1430D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA4F7F60)
#define A5B4EAF20EE1430D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA4F8250)
#define A5B4EAF20EE1430D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA4F7F30)
#define A5B4EAF20EE1430D_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA4F7BF0)
#define A5B4EAF20EE1430D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA4F8020)
#define A5B4EAF20EE1430D_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA4F8010)
#define A5B4EAF20EE1430D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA4F8040)
#define A5B4EAF20EE1430D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA4F7E70)
#define A5B4EAF20EE1430D_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA4F7DD0)
#define A5B4EAF20EE1430D__CTOR_OFFSET UNITYSDK_OFFSET(0xA4F8200)

inline static constexpr unsigned int A5B4EAF20EE1430D_TypeDefinitionIndex = 25158;

class A5B4EAF20EE1430D : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::UInt64 B3AFD7874594DE33; // 0x30
	::System::UInt64 F949F4906C841228; // 0x38
	::System::UInt32 B7B1DD6A2D7BC6EC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A5B4EAF20EE1430D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
