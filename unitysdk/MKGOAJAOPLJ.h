#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigVentCrawl; }

#define MKGOAJAOPLJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1427C660)
#define MKGOAJAOPLJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1427C8A0)
#define MKGOAJAOPLJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1427C9A0)
#define MKGOAJAOPLJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1427C5C0)
#define MKGOAJAOPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1427C530)

inline static constexpr unsigned int MKGOAJAOPLJ_TypeDefinitionIndex = 78307;

class MKGOAJAOPLJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigVentCrawl*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigVentCrawl*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigVentCrawl* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigVentCrawl*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MKGOAJAOPLJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
