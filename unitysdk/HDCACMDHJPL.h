#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigDigibooNewbie; }

#define HDCACMDHJPL_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13A35BC0)
#define HDCACMDHJPL_EAKDPLAHFJA_OFFSET UNITYSDK_OFFSET(0x13A35DC0)
#define HDCACMDHJPL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A35CF0)
#define HDCACMDHJPL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A35B20)
#define HDCACMDHJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A35A90)

inline static constexpr unsigned int HDCACMDHJPL_TypeDefinitionIndex = 65676;

class HDCACMDHJPL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCACMDHJPL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HDCACMDHJPL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigDigibooNewbie*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigDigibooNewbie*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCACMDHJPL_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HDCACMDHJPL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigDigibooNewbie* EAKDPLAHFJA()
	{
		return ((::MoleMole::ConfigDigibooNewbie*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCACMDHJPL_EAKDPLAHFJA_OFFSET))(this);
	}
};
