#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class JDPKJENEGCE;
class JMDAPHEOMKO;
class PEFGDEPLKNB;
namespace System { class String; }

#define KNGLLPMGBEB_BIJBCGHDCBN_OFFSET UNITYSDK_OFFSET(0x168DC7D0)
#define KNGLLPMGBEB_CCFHBFLFELD_OFFSET UNITYSDK_OFFSET(0x168DC370)
#define KNGLLPMGBEB_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x168DC9C0)
#define KNGLLPMGBEB_JKECLOENEKI_OFFSET UNITYSDK_OFFSET(0x168DC6B0)
#define KNGLLPMGBEB_LBDFOCBGDFI_OFFSET UNITYSDK_OFFSET(0x168DC380)
#define KNGLLPMGBEB_MEDDKCBGMEB_OFFSET UNITYSDK_OFFSET(0x168DC620)
#define KNGLLPMGBEB_MKEJLDDKPFP_OFFSET UNITYSDK_OFFSET(0x168DCA50)
#define KNGLLPMGBEB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x168DC2A0)
#define KNGLLPMGBEB_NKJOEKDBFLC_OFFSET UNITYSDK_OFFSET(0x168DC9B0)
#define KNGLLPMGBEB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x168DC220)
#define KNGLLPMGBEB__CTOR_OFFSET UNITYSDK_OFFSET(0x168DC100)

inline static constexpr unsigned int KNGLLPMGBEB_TypeDefinitionIndex = 72978;

class KNGLLPMGBEB
{
public:
	::PEFGDEPLKNB* _MJFDPHFGCAC_k__BackingField; // 0x28
	::JDPKJENEGCE* _KPBMBNKCJBJ_k__BackingField; // 0x30
	::MoleMole::LanguageVoiceType _AEPOMODFEEM_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGLLPMGBEB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::PEFGDEPLKNB* CCFHBFLFELD()
	{
		return ((::PEFGDEPLKNB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_CCFHBFLFELD_OFFSET))(this);
	}

	::JMDAPHEOMKO* LBDFOCBGDFI(::System::String* EJFFLNIAHFA)
	{
		return ((::JMDAPHEOMKO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_LBDFOCBGDFI_OFFSET))(this, EJFFLNIAHFA);
	}

	::System::Single MEDDKCBGMEB(::System::String* OBNIEHHJDBI, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_MEDDKCBGMEB_OFFSET))(this, OBNIEHHJDBI, NBEGCDAHBFN);
	}

	::JMDAPHEOMKO* JKECLOENEKI(::System::String* OBNIEHHJDBI)
	{
		return ((::JMDAPHEOMKO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_JKECLOENEKI_OFFSET))(this, OBNIEHHJDBI);
	}

	static ::JMDAPHEOMKO* BIJBCGHDCBN(::System::String* GFHIGMFALEB)
	{
		return ((::JMDAPHEOMKO*(*)(::System::String*))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_BIJBCGHDCBN_OFFSET))(GFHIGMFALEB);
	}

	::MoleMole::LanguageVoiceType NKJOEKDBFLC()
	{
		return ((::MoleMole::LanguageVoiceType(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_NKJOEKDBFLC_OFFSET))(this);
	}

	::System::Single CHJNLPFIIMA(::System::String* EJFFLNIAHFA, ::System::Single NBEGCDAHBFN)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_CHJNLPFIIMA_OFFSET))(this, EJFFLNIAHFA, NBEGCDAHBFN);
	}

	::JDPKJENEGCE* MKEJLDDKPFP()
	{
		return ((::JDPKJENEGCE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGLLPMGBEB_MKEJLDDKPFP_OFFSET))(this);
	}
};
