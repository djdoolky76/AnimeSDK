#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/KFPLIBLCPLG_PFPIIMEBPEN.h"
#include "unitysdk/System/Object.h"

class KFPLIBLCPLG;
namespace System { template <typename T> class Action_1; }

#define KFPLIBLCPLG_EFNAMKLNAEO_EGHPHLIMKNA_OFFSET UNITYSDK_OFFSET(0x16B90700)
#define KFPLIBLCPLG_EFNAMKLNAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B906F0)

inline static constexpr unsigned int KFPLIBLCPLG_EFNAMKLNAEO_TypeDefinitionIndex = 88445;

class KFPLIBLCPLG_EFNAMKLNAEO : public ::System::Object
{
public:
	::KFPLIBLCPLG* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Object*>* CPPKICPFPBE; // 0x18
	::KFPLIBLCPLG_PFPIIMEBPEN EDLHIBBHHIK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_EFNAMKLNAEO__CTOR_OFFSET))(this);
	}

	::System::Void EGHPHLIMKNA(::KFPLIBLCPLG_BILLFDAJGAF FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_EFNAMKLNAEO_EGHPHLIMKNA_OFFSET))(this, FNBDDGINFIM);
	}
};
