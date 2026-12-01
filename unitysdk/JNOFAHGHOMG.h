#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOAEOFLLMCN.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_SceneType.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define JNOFAHGHOMG_IBLGIENDCJM_OFFSET UNITYSDK_OFFSET(0x17E4C6F0)
#define JNOFAHGHOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4C6B0)

inline static constexpr unsigned int JNOFAHGHOMG_TypeDefinitionIndex = 75720;

class JNOFAHGHOMG : public ::GOAEOFLLMCN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + JNOFAHGHOMG__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::MoleMole::ConfigUICommon_Input_SceneType IBLGIENDCJM()
	{
		return ((::MoleMole::ConfigUICommon_Input_SceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOFAHGHOMG_IBLGIENDCJM_OFFSET))(this);
	}
};
