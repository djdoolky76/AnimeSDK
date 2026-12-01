#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIFish; }

#define EKLBEHGCNGA_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1AC887E0)
#define EKLBEHGCNGA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1AC88A20)
#define EKLBEHGCNGA_OCMBIHDBOIB_OFFSET UNITYSDK_OFFSET(0x1AC767E0)
#define EKLBEHGCNGA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1AC88740)
#define EKLBEHGCNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC886B0)

inline static constexpr unsigned int EKLBEHGCNGA_TypeDefinitionIndex = 50867;

class EKLBEHGCNGA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLBEHGCNGA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EKLBEHGCNGA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIFish*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIFish*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLBEHGCNGA_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigUIFish* OCMBIHDBOIB()
	{
		return ((::MoleMole::ConfigUIFish*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLBEHGCNGA_OCMBIHDBOIB_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EKLBEHGCNGA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
