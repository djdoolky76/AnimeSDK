#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define BDB7782515D4EA12_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x85A8AA0)
#define BDB7782515D4EA12_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x85A8AB0)
#define BDB7782515D4EA12_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x85A89F0)
#define BDB7782515D4EA12_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x85A8B60)
#define BDB7782515D4EA12_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x85A85E0)
#define BDB7782515D4EA12_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x85A8730)
#define BDB7782515D4EA12_E689371273797693_OFFSET UNITYSDK_OFFSET(0x85A8720)
#define BDB7782515D4EA12_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x85A8740)
#define BDB7782515D4EA12_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x85A8520)
#define BDB7782515D4EA12_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x85A8900)
#define BDB7782515D4EA12_FE28047F81ABADBB_OFFSET UNITYSDK_OFFSET(0x85A8680)
#define BDB7782515D4EA12__CTOR_OFFSET UNITYSDK_OFFSET(0x85A89A0)

inline static constexpr unsigned int BDB7782515D4EA12_TypeDefinitionIndex = 99;

class BDB7782515D4EA12 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB7782515D4EA12__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean FE28047F81ABADBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_FE28047F81ABADBB_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BDB7782515D4EA12_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
