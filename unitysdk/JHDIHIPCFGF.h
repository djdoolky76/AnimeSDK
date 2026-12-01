#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigIndicatedLight; }
namespace MoleMole::Config { class ConfigIndicatedLights; }
namespace System { class String; }

#define JHDIHIPCFGF_AKHMAEFPHDG_OFFSET UNITYSDK_OFFSET(0x165C5810)
#define JHDIHIPCFGF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x165C5470)
#define JHDIHIPCFGF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x165C5680)
#define JHDIHIPCFGF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x165C5750)
#define JHDIHIPCFGF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x165C53D0)
#define JHDIHIPCFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x165C5340)

inline static constexpr unsigned int JHDIHIPCFGF_TypeDefinitionIndex = 86551;

class JHDIHIPCFGF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDIHIPCFGF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigIndicatedLights*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigIndicatedLights*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigIndicatedLights* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigIndicatedLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::Config::ConfigIndicatedLight* AKHMAEFPHDG(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigIndicatedLight*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_AKHMAEFPHDG_OFFSET))(this, GJAIDBBKNBF);
	}
};
