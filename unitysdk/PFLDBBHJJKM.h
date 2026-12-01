#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowNpc; }

#define PFLDBBHJJKM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x192AAD60)
#define PFLDBBHJJKM_LAKNMKAIFFN_OFFSET UNITYSDK_OFFSET(0x192AB1D0)
#define PFLDBBHJJKM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x192AB2D0)
#define PFLDBBHJJKM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x192AACC0)
#define PFLDBBHJJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x192AAC30)

inline static constexpr unsigned int PFLDBBHJJKM_TypeDefinitionIndex = 44000;

class PFLDBBHJJKM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLDBBHJJKM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PFLDBBHJJKM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowNpc*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowNpc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLDBBHJJKM_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowNpc* LAKNMKAIFFN()
	{
		return ((::MoleMole::Config::ConfigHollowNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLDBBHJJKM_LAKNMKAIFFN_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + PFLDBBHJJKM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
