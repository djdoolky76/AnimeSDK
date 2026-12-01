#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigGhostEffect; }
namespace MoleMole::Config { class ConfigGhostEffects; }
namespace MoleMole::Config { class ConfigGhostMove; }
namespace System { class String; }

#define IKKBPBJAENB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14D63570)
#define IKKBPBJAENB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14D638C0)
#define IKKBPBJAENB_KENANJHHALK_OFFSET UNITYSDK_OFFSET(0x14D63B40)
#define IKKBPBJAENB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14D63A70)
#define IKKBPBJAENB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14D63800)
#define IKKBPBJAENB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14D634D0)
#define IKKBPBJAENB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D63440)

inline static constexpr unsigned int IKKBPBJAENB_TypeDefinitionIndex = 53798;

class IKKBPBJAENB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKKBPBJAENB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGhostEffects*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigGhostEffects*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGhostEffects* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigGhostEffects*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGhostEffect* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigGhostEffect*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IKKBPBJAENB_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IKKBPBJAENB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigGhostMove* KENANJHHALK(::MoleMole::Config::CharacterSize FPKAHLPGPBG)
	{
		return ((::MoleMole::Config::ConfigGhostMove*(*)(::PVOID, ::MoleMole::Config::CharacterSize))((::PBYTE)hIl2Cpp + IKKBPBJAENB_KENANJHHALK_OFFSET))(this, FPKAHLPGPBG);
	}
};
