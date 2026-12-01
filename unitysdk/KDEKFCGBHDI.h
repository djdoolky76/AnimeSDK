#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigZenkovSpecialAvatar; }

#define KDEKFCGBHDI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1C99A110)
#define KDEKFCGBHDI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1C99A420)
#define KDEKFCGBHDI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C99A350)
#define KDEKFCGBHDI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1C99A070)
#define KDEKFCGBHDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C999FE0)

inline static constexpr unsigned int KDEKFCGBHDI_TypeDefinitionIndex = 65922;

class KDEKFCGBHDI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEKFCGBHDI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KDEKFCGBHDI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZenkovSpecialAvatar*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigZenkovSpecialAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEKFCGBHDI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KDEKFCGBHDI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigZenkovSpecialAvatar* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigZenkovSpecialAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEKFCGBHDI_IDKBAMGJFAL_OFFSET))(this);
	}
};
