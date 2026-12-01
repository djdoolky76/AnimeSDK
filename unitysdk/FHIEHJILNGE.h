#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define FHIEHJILNGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1404F870)
#define FHIEHJILNGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1404F730)
#define FHIEHJILNGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1404F4D0)
#define FHIEHJILNGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1404F860)

inline static constexpr unsigned int FHIEHJILNGE_TypeDefinitionIndex = 44308;

class FHIEHJILNGE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::EBCLJGKEICM* ABNPMEDPPOI; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* KADBEDINCPE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FCEPGAGACPB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::FBHGBBPGIDE* AFOFPABIDKL; // 0x50
	::UnityEngine::Animation* KFDFNGBMAND; // 0x58
	::UnityEngine::CanvasGroup* GHLLILLPCIC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ENJHBCICCED; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIEHJILNGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIEHJILNGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIEHJILNGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIEHJILNGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
