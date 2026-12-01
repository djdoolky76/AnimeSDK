#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/EffectLODType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class EffectLODDataConfig; }

#define IGCDBOALLIL_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A134E20)
#define IGCDBOALLIL_FEHCBHDKPPN_OFFSET UNITYSDK_OFFSET(0x1A1350B0)
#define IGCDBOALLIL_JEPLFGEKDIP_OFFSET UNITYSDK_OFFSET(0x1A135320)
#define IGCDBOALLIL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A135250)
#define IGCDBOALLIL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A134D80)
#define IGCDBOALLIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A134CF0)

inline static constexpr unsigned int IGCDBOALLIL_TypeDefinitionIndex = 41359;

class IGCDBOALLIL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCDBOALLIL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IGCDBOALLIL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::EffectLODDataConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::EffectLODDataConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCDBOALLIL_CREATEOP_OFFSET))(this);
	}

	::System::Single FEHCBHDKPPN(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + IGCDBOALLIL_FEHCBHDKPPN_OFFSET))(this, HJIGCKNLNJE);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IGCDBOALLIL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 JEPLFGEKDIP(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + IGCDBOALLIL_JEPLFGEKDIP_OFFSET))(this, HJIGCKNLNJE);
	}
};
