#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUICoopTeam3D; }

#define FBJBCFCNFNE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x17743FA0)
#define FBJBCFCNFNE_MDCJBLBIEJA_OFFSET UNITYSDK_OFFSET(0x177441E0)
#define FBJBCFCNFNE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x177442A0)
#define FBJBCFCNFNE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17743F00)
#define FBJBCFCNFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x17743E70)

inline static constexpr unsigned int FBJBCFCNFNE_TypeDefinitionIndex = 73458;

class FBJBCFCNFNE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJBCFCNFNE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FBJBCFCNFNE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUICoopTeam3D*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUICoopTeam3D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJBCFCNFNE_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigUICoopTeam3D* MDCJBLBIEJA()
	{
		return ((::MoleMole::ConfigUICoopTeam3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBJBCFCNFNE_MDCJBLBIEJA_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FBJBCFCNFNE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
