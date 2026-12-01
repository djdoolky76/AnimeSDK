#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class AvatarScriptAndAnimOverrideConfig; }

#define GEGALAJNLAN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x145DEC10)
#define GEGALAJNLAN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x145DEF10)
#define GEGALAJNLAN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x145DEE50)
#define GEGALAJNLAN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x145DEB70)
#define GEGALAJNLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x145DEAE0)

inline static constexpr unsigned int GEGALAJNLAN_TypeDefinitionIndex = 94164;

class GEGALAJNLAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGALAJNLAN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEGALAJNLAN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGALAJNLAN_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::AvatarScriptAndAnimOverrideConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGALAJNLAN_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEGALAJNLAN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
