#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigTeamEntity; }

#define GCPFJNCMDGD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1C623BE0)
#define GCPFJNCMDGD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1C623ED0)
#define GCPFJNCMDGD_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1C623E10)
#define GCPFJNCMDGD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1C623B40)
#define GCPFJNCMDGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C623AB0)

inline static constexpr unsigned int GCPFJNCMDGD_TypeDefinitionIndex = 64129;

class GCPFJNCMDGD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPFJNCMDGD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GCPFJNCMDGD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeamEntity*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigTeamEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPFJNCMDGD_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigTeamEntity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigTeamEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPFJNCMDGD_OLCNOHFOOAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GCPFJNCMDGD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
