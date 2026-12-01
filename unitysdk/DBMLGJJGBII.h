#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigZipLine; }

#define DBMLGJJGBII_CREATEOP_OFFSET UNITYSDK_OFFSET(0x191EE850)
#define DBMLGJJGBII_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x191EEA90)
#define DBMLGJJGBII_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x191EEB90)
#define DBMLGJJGBII_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x191EE7B0)
#define DBMLGJJGBII__CTOR_OFFSET UNITYSDK_OFFSET(0x191EE720)

inline static constexpr unsigned int DBMLGJJGBII_TypeDefinitionIndex = 66411;

class DBMLGJJGBII
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLGJJGBII__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DBMLGJJGBII_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLine*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZipLine*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLGJJGBII_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigZipLine* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZipLine*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLGJJGBII_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DBMLGJJGBII_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
