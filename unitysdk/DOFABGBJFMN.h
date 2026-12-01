#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigAutoBattleAccessoryEffect; }

#define DOFABGBJFMN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19F12630)
#define DOFABGBJFMN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19F12870)
#define DOFABGBJFMN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x19F12940)
#define DOFABGBJFMN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19F12590)
#define DOFABGBJFMN__CTOR_OFFSET UNITYSDK_OFFSET(0x19F12500)

inline static constexpr unsigned int DOFABGBJFMN_TypeDefinitionIndex = 83842;

class DOFABGBJFMN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGBJFMN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DOFABGBJFMN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAutoBattleAccessoryEffect*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAutoBattleAccessoryEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGBJFMN_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DOFABGBJFMN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigAutoBattleAccessoryEffect* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigAutoBattleAccessoryEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFABGBJFMN_OLCNOHFOOAE_OFFSET))(this);
	}
};
