#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowPlayer; }

#define ODIKKHAFIDB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x136CB4E0)
#define ODIKKHAFIDB_FFFPEEHHDAE_OFFSET UNITYSDK_OFFSET(0x136CB950)
#define ODIKKHAFIDB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x136CBA50)
#define ODIKKHAFIDB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x136CB440)
#define ODIKKHAFIDB__CTOR_OFFSET UNITYSDK_OFFSET(0x136CB3B0)

inline static constexpr unsigned int ODIKKHAFIDB_TypeDefinitionIndex = 56489;

class ODIKKHAFIDB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIKKHAFIDB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ODIKKHAFIDB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowPlayer*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowPlayer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIKKHAFIDB_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowPlayer* FFFPEEHHDAE()
	{
		return ((::MoleMole::Config::ConfigHollowPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIKKHAFIDB_FFFPEEHHDAE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ODIKKHAFIDB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
