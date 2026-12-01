#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JAALFDPPMME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16704110)
#define JAALFDPPMME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16704080)
#define JAALFDPPMME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16703EA0)
#define JAALFDPPMME__CTOR_OFFSET UNITYSDK_OFFSET(0x16704100)

inline static constexpr unsigned int JAALFDPPMME_TypeDefinitionIndex = 67984;

class JAALFDPPMME : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GEBGLJBDNOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* EANCMGJJAOM; // 0x38
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PGJPIFPOCIL; // 0x48
	::UnityEngine::RectTransform* GNKDLCBNHIF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAALFDPPMME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAALFDPPMME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAALFDPPMME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAALFDPPMME_OOMHGIGLFKE_OFFSET))(this);
	}
};
