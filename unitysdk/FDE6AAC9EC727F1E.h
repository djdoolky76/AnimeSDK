#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FDE6AAC9EC727F1E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA2788D0)
#define FDE6AAC9EC727F1E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA278580)
#define FDE6AAC9EC727F1E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA2784D0)
#define FDE6AAC9EC727F1E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA278630)
#define FDE6AAC9EC727F1E_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA278930)
#define FDE6AAC9EC727F1E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA2784C0)
#define FDE6AAC9EC727F1E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA278660)
#define FDE6AAC9EC727F1E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA278710)
#define FDE6AAC9EC727F1E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA278A70)
#define FDE6AAC9EC727F1E_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA278670)
#define FDE6AAC9EC727F1E__CTOR_OFFSET UNITYSDK_OFFSET(0xA2788E0)

inline static constexpr unsigned int FDE6AAC9EC727F1E_TypeDefinitionIndex = 24341;

class FDE6AAC9EC727F1E : public ::FC700C2C3EEF7EF3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FDE6AAC9EC727F1E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
