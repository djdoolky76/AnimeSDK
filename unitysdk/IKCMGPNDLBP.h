#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSummerTideTreasure; }

#define IKCMGPNDLBP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15612760)
#define IKCMGPNDLBP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x156129A0)
#define IKCMGPNDLBP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15612AA0)
#define IKCMGPNDLBP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x156126C0)
#define IKCMGPNDLBP__CTOR_OFFSET UNITYSDK_OFFSET(0x15612630)

inline static constexpr unsigned int IKCMGPNDLBP_TypeDefinitionIndex = 46199;

class IKCMGPNDLBP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCMGPNDLBP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKCMGPNDLBP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSummerTideTreasure*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSummerTideTreasure*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCMGPNDLBP_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSummerTideTreasure* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSummerTideTreasure*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCMGPNDLBP_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKCMGPNDLBP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
