#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PHDHMIPKKFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CACF0F0)
#define PHDHMIPKKFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CACF040)
#define PHDHMIPKKFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CACED10)
#define PHDHMIPKKFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACF0E0)

inline static constexpr unsigned int PHDHMIPKKFE_TypeDefinitionIndex = 56218;

class PHDHMIPKKFE : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* OHLOLBOPNNK; // 0x18
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x20
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x28
	::UnityEngine::RectTransform* KJBHBABAHIL; // 0x30
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x40
	::UnityEngine::RectTransform* LCLFLCPFFPI; // 0x48
	::UnityEngine::RectTransform* CNJLPOHMDMI; // 0x50
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x60
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CNDONDDGBCD; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NMLDIKJOEPH; // 0x88
	::UnityEngine::RectTransform* OKHIFGKEBJH; // 0x90
	::UnityEngine::RectTransform* KNKFKLBIFEP; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* MCBFEEEJILD; // 0xA0
	::UnityEngine::RectTransform* EEJFAPGCJMP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHMIPKKFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHDHMIPKKFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHDHMIPKKFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDHMIPKKFE_OOMHGIGLFKE_OFFSET))(this);
	}
};
