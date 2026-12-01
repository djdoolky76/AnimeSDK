#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::LevelPerform { class LevelPerformConfig; }

#define MIMLMEPOMJC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1276CD30)
#define MIMLMEPOMJC_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x1276CFA0)
#define MIMLMEPOMJC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1276D060)
#define MIMLMEPOMJC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1276CC90)
#define MIMLMEPOMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1276CC00)

inline static constexpr unsigned int MIMLMEPOMJC_TypeDefinitionIndex = 72185;

class MIMLMEPOMJC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::LevelPerform::LevelPerformConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::LevelPerform::LevelPerformConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_CREATEOP_OFFSET))(this);
	}

	::MoleMole::LevelPerform::LevelPerformConfig* IPICJNKPKLE()
	{
		return ((::MoleMole::LevelPerform::LevelPerformConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_IPICJNKPKLE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
