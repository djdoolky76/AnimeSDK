#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class GIPKDGPMPHO;
class NBKOFBEGOPG;
namespace MoleMole::Config { class ConfigLockTarget; }
namespace MoleMole::Config { class ConfigLockTargetMiscInfo; }
namespace System { class String; }

#define KIGCBKPIKAM_AGELGGKOEAH_OFFSET UNITYSDK_OFFSET(0x18F43E70)
#define KIGCBKPIKAM_DAJLABEJJIE_OFFSET UNITYSDK_OFFSET(0x18F440F0)
#define KIGCBKPIKAM_FBDLAENADBP_OFFSET UNITYSDK_OFFSET(0x18F43E60)
#define KIGCBKPIKAM_GACLEEHHAPA_OFFSET UNITYSDK_OFFSET(0x18F44040)
#define KIGCBKPIKAM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x18F43B80)
#define KIGCBKPIKAM_OLHFCBBGIGB_OFFSET UNITYSDK_OFFSET(0x18F43C50)
#define KIGCBKPIKAM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x18F439C0)
#define KIGCBKPIKAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F438D0)

inline static constexpr unsigned int KIGCBKPIKAM_TypeDefinitionIndex = 43429;

class KIGCBKPIKAM
{
public:
	::GIPKDGPMPHO* _LFBBCFPEJFG_k__BackingField; // 0x28
	::NBKOFBEGOPG* _PDILOPHENAJ_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCBKPIKAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigLockTargetMiscInfo* OLHFCBBGIGB()
	{
		return ((::MoleMole::Config::ConfigLockTargetMiscInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_OLHFCBBGIGB_OFFSET))(this);
	}

	::NBKOFBEGOPG* FBDLAENADBP()
	{
		return ((::NBKOFBEGOPG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_FBDLAENADBP_OFFSET))(this);
	}

	::System::Single AGELGGKOEAH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_AGELGGKOEAH_OFFSET))(this, BIOCAHKFBAA);
	}

	::MoleMole::Config::ConfigLockTarget* GACLEEHHAPA(::System::String* DIDBKHHDAGK)
	{
		return ((::MoleMole::Config::ConfigLockTarget*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_GACLEEHHAPA_OFFSET))(this, DIDBKHHDAGK);
	}

	::GIPKDGPMPHO* DAJLABEJJIE()
	{
		return ((::GIPKDGPMPHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGCBKPIKAM_DAJLABEJJIE_OFFSET))(this);
	}
};
