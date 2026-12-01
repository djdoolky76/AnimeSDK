#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigTempleLevelUp; }

#define LMDBBGBFGBD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15A33E50)
#define LMDBBGBFGBD_MKEJODBMDJP_OFFSET UNITYSDK_OFFSET(0x15A34050)
#define LMDBBGBFGBD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15A33F80)
#define LMDBBGBFGBD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15A33DB0)
#define LMDBBGBFGBD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A33D20)

inline static constexpr unsigned int LMDBBGBFGBD_TypeDefinitionIndex = 95917;

class LMDBBGBFGBD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDBBGBFGBD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LMDBBGBFGBD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTempleLevelUp*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigTempleLevelUp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDBBGBFGBD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LMDBBGBFGBD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigTempleLevelUp* MKEJODBMDJP()
	{
		return ((::MoleMole::ConfigTempleLevelUp*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDBBGBFGBD_MKEJODBMDJP_OFFSET))(this);
	}
};
