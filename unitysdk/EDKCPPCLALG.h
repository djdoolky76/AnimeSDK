#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigPinball; }

#define EDKCPPCLALG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17CDFB20)
#define EDKCPPCLALG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x17CDFFF0)
#define EDKCPPCLALG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17CE00F0)
#define EDKCPPCLALG_NIJNPBMMLOB_OFFSET UNITYSDK_OFFSET(0x17CE01C0)
#define EDKCPPCLALG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17CDFA80)
#define EDKCPPCLALG__CTOR_OFFSET UNITYSDK_OFFSET(0x17CDF9F0)

inline static constexpr unsigned int EDKCPPCLALG_TypeDefinitionIndex = 71028;

class EDKCPPCLALG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EDKCPPCLALG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigPinball*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigPinball*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigPinball* IDKBAMGJFAL()
	{
		return ((::MoleMole::ConfigPinball*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EDKCPPCLALG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigPinball* NIJNPBMMLOB()
	{
		return ((::MoleMole::ConfigPinball*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKCPPCLALG_NIJNPBMMLOB_OFFSET))(this);
	}
};
