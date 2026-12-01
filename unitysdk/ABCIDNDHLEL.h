#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ABCIDNDHLEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19919220)
#define ABCIDNDHLEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19919150)
#define ABCIDNDHLEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19918FB0)
#define ABCIDNDHLEL__CTOR_OFFSET UNITYSDK_OFFSET(0x19919210)

inline static constexpr unsigned int ABCIDNDHLEL_TypeDefinitionIndex = 87021;

class ABCIDNDHLEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::MonoUITableScrollV2* PMFMKADHGMG; // 0x30
	::MonoUITableScrollV2* GKNFGELAPCI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCIDNDHLEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABCIDNDHLEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABCIDNDHLEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCIDNDHLEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
