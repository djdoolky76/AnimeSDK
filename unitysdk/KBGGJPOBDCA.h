#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KBGGJPOBDCA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15839AE0)
#define KBGGJPOBDCA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15839900)
#define KBGGJPOBDCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15839500)
#define KBGGJPOBDCA__CTOR_OFFSET UNITYSDK_OFFSET(0x15839AD0)

inline static constexpr unsigned int KBGGJPOBDCA_TypeDefinitionIndex = 75913;

class KBGGJPOBDCA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JBLNDAHEOJE; // 0x18
	::UnityEngine::RectTransform* CKILDLOLOMA; // 0x20
	::EBCLJGKEICM* LJGFMLJANOD; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* KBAHJHEMHNE; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::RectTransform* FCCCLODLGDI; // 0x40
	::UnityEngine::RectTransform* GBGBLOAFJNM; // 0x48
	::EBCLJGKEICM* IONDFHEJMDK; // 0x50
	::FBHGBBPGIDE* MDPMIDNDJHO; // 0x58
	::UnityEngine::RectTransform* ENDDMNJAAOI; // 0x60
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x68
	::EBCLJGKEICM* PDKBDENFHCM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HJMHOOMKIBL; // 0x78
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x80
	::UnityEngine::RectTransform* BMKDGDELMDB; // 0x88
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x90
	::FBHGBBPGIDE* BHHGGCHPKAH; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KLHEMBNIJBM; // 0xA0
	::UnityEngine::RectTransform* NLCILOKJAGP; // 0xA8
	::EBCLJGKEICM* GFGNGIDNPIN; // 0xB0
	::EBCLJGKEICM* POHLPNPAJEH; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* AAJBFCMPPNL; // 0xC0
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGJPOBDCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBGGJPOBDCA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBGGJPOBDCA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGJPOBDCA_OOMHGIGLFKE_OFFSET))(this);
	}
};
