#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHack; }

#define BOGJDHDFLND_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18358430)
#define BOGJDHDFLND_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x18358740)
#define BOGJDHDFLND_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18358670)
#define BOGJDHDFLND_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18358390)
#define BOGJDHDFLND__CTOR_OFFSET UNITYSDK_OFFSET(0x18358300)

inline static constexpr unsigned int BOGJDHDFLND_TypeDefinitionIndex = 49550;

class BOGJDHDFLND
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGJDHDFLND__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BOGJDHDFLND_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHack*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHack*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGJDHDFLND_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BOGJDHDFLND_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigHack* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigHack*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGJDHDFLND_IDKBAMGJFAL_OFFSET))(this);
	}
};
