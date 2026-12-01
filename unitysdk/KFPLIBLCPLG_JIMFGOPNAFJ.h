#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class KFPLIBLCPLG_EFNAMKLNAEO;

#define KFPLIBLCPLG_JIMFGOPNAFJ_DHNMJHMLABP_OFFSET UNITYSDK_OFFSET(0x1B8413C0)
#define KFPLIBLCPLG_JIMFGOPNAFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8413B0)

inline static constexpr unsigned int KFPLIBLCPLG_JIMFGOPNAFJ_TypeDefinitionIndex = 88442;

class KFPLIBLCPLG_JIMFGOPNAFJ : public ::System::Object
{
public:
	::KFPLIBLCPLG_EFNAMKLNAEO* JOKIHLJDNPP; // 0x10
	::KFPLIBLCPLG_BILLFDAJGAF FNBDDGINFIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_JIMFGOPNAFJ__CTOR_OFFSET))(this);
	}

	::System::Void DHNMJHMLABP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPLIBLCPLG_JIMFGOPNAFJ_DHNMJHMLABP_OFFSET))(this);
	}
};
