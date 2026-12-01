#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIScripts; }

#define JJHCFFINAMD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1C3D0380)
#define JJHCFFINAMD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C3D05C0)
#define JJHCFFINAMD_PBHHCENKFBO_OFFSET UNITYSDK_OFFSET(0x1C3D0690)
#define JJHCFFINAMD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1C3D02E0)
#define JJHCFFINAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D0250)

inline static constexpr unsigned int JJHCFFINAMD_TypeDefinitionIndex = 47453;

class JJHCFFINAMD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHCFFINAMD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JJHCFFINAMD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIScripts*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIScripts*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHCFFINAMD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JJHCFFINAMD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigUIScripts* PBHHCENKFBO()
	{
		return ((::MoleMole::ConfigUIScripts*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHCFFINAMD_PBHHCENKFBO_OFFSET))(this);
	}
};
