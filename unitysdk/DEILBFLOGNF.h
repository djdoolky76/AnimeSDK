#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigEtherEyes; }
namespace MoleMole::Config { class EtherEyesObjectTypeDefaultConfig; }

#define DEILBFLOGNF_CREATEOP_OFFSET UNITYSDK_OFFSET(0x176507C0)
#define DEILBFLOGNF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x17650A00)
#define DEILBFLOGNF_KIDKHCJFCNO_OFFSET UNITYSDK_OFFSET(0x17650BD0)
#define DEILBFLOGNF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x17650B00)
#define DEILBFLOGNF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x17650720)
#define DEILBFLOGNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17650690)

inline static constexpr unsigned int DEILBFLOGNF_TypeDefinitionIndex = 92057;

class DEILBFLOGNF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILBFLOGNF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DEILBFLOGNF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEtherEyes*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEtherEyes*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILBFLOGNF_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEtherEyes* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigEtherEyes*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEILBFLOGNF_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + DEILBFLOGNF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::EtherEyesObjectTypeDefaultConfig* KIDKHCJFCNO(::MoleMole::Config::EtherEyesObjectType OELKNDHEBNC)
	{
		return ((::MoleMole::Config::EtherEyesObjectTypeDefaultConfig*(*)(::PVOID, ::MoleMole::Config::EtherEyesObjectType))((::PBYTE)hIl2Cpp + DEILBFLOGNF_KIDKHCJFCNO_OFFSET))(this, OELKNDHEBNC);
	}
};
