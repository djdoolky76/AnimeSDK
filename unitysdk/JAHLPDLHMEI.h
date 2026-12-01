#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUICamera; }

#define JAHLPDLHMEI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x18EEDC10)
#define JAHLPDLHMEI_LOMOLCKGGMC_OFFSET UNITYSDK_OFFSET(0x18EEDD40)
#define JAHLPDLHMEI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18EEDE40)
#define JAHLPDLHMEI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18EEDB70)
#define JAHLPDLHMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEDAE0)

inline static constexpr unsigned int JAHLPDLHMEI_TypeDefinitionIndex = 44762;

class JAHLPDLHMEI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHLPDLHMEI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JAHLPDLHMEI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUICamera*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUICamera*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHLPDLHMEI_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigUICamera* LOMOLCKGGMC()
	{
		return ((::MoleMole::Config::ConfigUICamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHLPDLHMEI_LOMOLCKGGMC_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JAHLPDLHMEI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
