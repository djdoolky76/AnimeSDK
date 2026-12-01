#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_SceneType.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define GOAEOFLLMCN_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x17CB21B0)
#define GOAEOFLLMCN_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x17CB1E00)
#define GOAEOFLLMCN_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x17CB28A0)
#define GOAEOFLLMCN_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x17CB2930)
#define GOAEOFLLMCN_IBLGIENDCJM_OFFSET UNITYSDK_OFFSET(0x17CB1D60)
#define GOAEOFLLMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB1D20)

inline static constexpr unsigned int GOAEOFLLMCN_TypeDefinitionIndex = 96018;

class GOAEOFLLMCN : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + GOAEOFLLMCN__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::MoleMole::ConfigUICommon_Input_SceneType IBLGIENDCJM()
	{
		return ((::MoleMole::ConfigUICommon_Input_SceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAEOFLLMCN_IBLGIENDCJM_OFFSET))(this);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAEOFLLMCN_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAEOFLLMCN_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAEOFLLMCN_ECDKIAHMJIN_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOAEOFLLMCN_HHBAKEHKMJB_OFFSET))(this);
	}
};
