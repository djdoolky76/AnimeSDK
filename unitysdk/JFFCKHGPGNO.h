#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFFCKHGPGNO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1785B470)
#define JFFCKHGPGNO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1785B3C0)
#define JFFCKHGPGNO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1785B1D0)
#define JFFCKHGPGNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1785B460)

inline static constexpr unsigned int JFFCKHGPGNO_TypeDefinitionIndex = 62350;

class JFFCKHGPGNO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* AKMNEEGLAFI; // 0x28
	::UnityEngine::CanvasGroup* PCJLNHPGNGB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LOGJDEGGJEB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HIBMLGHKGHG; // 0x40
	::FBHGBBPGIDE* POEOOPIEKDA; // 0x48
	::UnityEngine::RectTransform* MKJNLMMJOFK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCKHGPGNO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFFCKHGPGNO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFCKHGPGNO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFFCKHGPGNO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
