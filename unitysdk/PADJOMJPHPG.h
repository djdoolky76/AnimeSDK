#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowChessboardCamera; }

#define PADJOMJPHPG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1CF0F5D0)
#define PADJOMJPHPG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1CF0FA40)
#define PADJOMJPHPG_OJFDKDMCJOI_OFFSET UNITYSDK_OFFSET(0x1CF0FB10)
#define PADJOMJPHPG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1CF0F530)
#define PADJOMJPHPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF0F4A0)

inline static constexpr unsigned int PADJOMJPHPG_TypeDefinitionIndex = 39945;

class PADJOMJPHPG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJOMJPHPG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PADJOMJPHPG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardCamera*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardCamera*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJOMJPHPG_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PADJOMJPHPG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigHollowChessboardCamera* OJFDKDMCJOI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJOMJPHPG_OJFDKDMCJOI_OFFSET))(this);
	}
};
