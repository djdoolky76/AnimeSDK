#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigTurnBaseBattle; }

#define BOPKLNLPNGA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x126CA120)
#define BOPKLNLPNGA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x126CA430)
#define BOPKLNLPNGA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x126CA360)
#define BOPKLNLPNGA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x126CA080)
#define BOPKLNLPNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x126C9FF0)

inline static constexpr unsigned int BOPKLNLPNGA_TypeDefinitionIndex = 64028;

class BOPKLNLPNGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPKLNLPNGA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BOPKLNLPNGA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTurnBaseBattle*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTurnBaseBattle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPKLNLPNGA_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BOPKLNLPNGA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigTurnBaseBattle* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigTurnBaseBattle*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOPKLNLPNGA_IDKBAMGJFAL_OFFSET))(this);
	}
};
