#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigBigSceneStoreLight; }

#define IODNDHHBLAG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1484D800)
#define IODNDHHBLAG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1484D930)
#define IODNDHHBLAG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1484DA30)
#define IODNDHHBLAG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1484D760)
#define IODNDHHBLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1484D6D0)

inline static constexpr unsigned int IODNDHHBLAG_TypeDefinitionIndex = 42417;

class IODNDHHBLAG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODNDHHBLAG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IODNDHHBLAG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBigSceneStoreLight*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBigSceneStoreLight*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODNDHHBLAG_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigBigSceneStoreLight* IDKBAMGJFAL()
	{
		return ((::MoleMole::ConfigBigSceneStoreLight*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODNDHHBLAG_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IODNDHHBLAG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
