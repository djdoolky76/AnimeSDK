#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSceneSound; }
namespace System { class String; }

#define IEDPIGAAHFD_BKENFHFCLKB_OFFSET UNITYSDK_OFFSET(0xD042BD0)
#define IEDPIGAAHFD_CREATEOP_OFFSET UNITYSDK_OFFSET(0xD042730)
#define IEDPIGAAHFD_KIDOIOGEEKK_OFFSET UNITYSDK_OFFSET(0xD042B10)
#define IEDPIGAAHFD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0xD042860)
#define IEDPIGAAHFD_OMAEIKJMGFM_OFFSET UNITYSDK_OFFSET(0xD042930)
#define IEDPIGAAHFD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0xD042690)
#define IEDPIGAAHFD__CTOR_OFFSET UNITYSDK_OFFSET(0xD042600)

inline static constexpr unsigned int IEDPIGAAHFD_TypeDefinitionIndex = 70166;

class IEDPIGAAHFD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDPIGAAHFD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSceneSound*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSceneSound*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* OMAEIKJMGFM(::System::String* BEKAKOHCCNL)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_OMAEIKJMGFM_OFFSET))(this, BEKAKOHCCNL);
	}

	::MoleMole::Config::ConfigSceneSound* KIDOIOGEEKK()
	{
		return ((::MoleMole::Config::ConfigSceneSound*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_KIDOIOGEEKK_OFFSET))(this);
	}

	::System::Single BKENFHFCLKB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDPIGAAHFD_BKENFHFCLKB_OFFSET))(this);
	}
};
