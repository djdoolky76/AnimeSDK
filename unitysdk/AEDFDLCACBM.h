#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/ConfigGachaPerformMisc_ItemRarity.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Config/ConfigGachaTvResultGroupEffects.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGachaPerformanceEffects; }

#define AEDFDLCACBM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x136DEBA0)
#define AEDFDLCACBM_FHBHJHGONAC_OFFSET UNITYSDK_OFFSET(0x136DED90)
#define AEDFDLCACBM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x136DF110)
#define AEDFDLCACBM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x136DECD0)
#define AEDFDLCACBM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x136DEB00)
#define AEDFDLCACBM__CTOR_OFFSET UNITYSDK_OFFSET(0x136DEA70)

inline static constexpr unsigned int AEDFDLCACBM_TypeDefinitionIndex = 67765;

class AEDFDLCACBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDFDLCACBM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEDFDLCACBM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformanceEffects*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGachaPerformanceEffects*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDFDLCACBM_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaPerformanceEffects* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGachaPerformanceEffects*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDFDLCACBM_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaTvResultGroupEffects FHBHJHGONAC(::System::Int32 CPIFJJMGHDM, ::MoleMole::Config::ConfigGachaPerformMisc_ItemRarity JBKBHJFFICI)
	{
		return ((::MoleMole::Config::ConfigGachaTvResultGroupEffects(*)(::PVOID, ::System::Int32, ::MoleMole::Config::ConfigGachaPerformMisc_ItemRarity))((::PBYTE)hIl2Cpp + AEDFDLCACBM_FHBHJHGONAC_OFFSET))(this, CPIFJJMGHDM, JBKBHJFFICI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEDFDLCACBM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
