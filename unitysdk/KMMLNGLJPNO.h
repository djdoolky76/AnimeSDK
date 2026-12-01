#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowTimeRewind; }

#define KMMLNGLJPNO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15950A90)
#define KMMLNGLJPNO_EGENJNPGLCJ_OFFSET UNITYSDK_OFFSET(0x15950FD0)
#define KMMLNGLJPNO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15950F00)
#define KMMLNGLJPNO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x159509F0)
#define KMMLNGLJPNO__CTOR_OFFSET UNITYSDK_OFFSET(0x15950960)

inline static constexpr unsigned int KMMLNGLJPNO_TypeDefinitionIndex = 60679;

class KMMLNGLJPNO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNGLJPNO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KMMLNGLJPNO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowTimeRewind*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowTimeRewind*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNGLJPNO_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KMMLNGLJPNO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigHollowTimeRewind* EGENJNPGLCJ()
	{
		return ((::MoleMole::Config::ConfigHollowTimeRewind*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNGLJPNO_EGENJNPGLCJ_OFFSET))(this);
	}
};
