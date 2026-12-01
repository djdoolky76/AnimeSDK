#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OAFGMGKOFDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A6E120)
#define OAFGMGKOFDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A6E070)
#define OAFGMGKOFDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A6DE30)
#define OAFGMGKOFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A6E110)

inline static constexpr unsigned int OAFGMGKOFDH_TypeDefinitionIndex = 92616;

class OAFGMGKOFDH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Text* HJOMPKIOGLI; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::FBHGBBPGIDE* LGFOEFPAKIH; // 0x48
	::UnityEngine::RectTransform* GKHDDGCFKDE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFGMGKOFDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAFGMGKOFDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OAFGMGKOFDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAFGMGKOFDH_OOMHGIGLFKE_OFFSET))(this);
	}
};
