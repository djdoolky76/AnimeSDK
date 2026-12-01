#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigLinkZone; }

#define NPGJDIHEDDB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1501A780)
#define NPGJDIHEDDB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1501AA90)
#define NPGJDIHEDDB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1501A9C0)
#define NPGJDIHEDDB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1501A6E0)
#define NPGJDIHEDDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1501A650)

inline static constexpr unsigned int NPGJDIHEDDB_TypeDefinitionIndex = 83073;

class NPGJDIHEDDB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGJDIHEDDB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NPGJDIHEDDB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLinkZone*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLinkZone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGJDIHEDDB_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NPGJDIHEDDB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigLinkZone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigLinkZone*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGJDIHEDDB_IDKBAMGJFAL_OFFSET))(this);
	}
};
