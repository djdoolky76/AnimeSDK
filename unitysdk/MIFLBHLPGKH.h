#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MIFLBHLPGKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x159C1EA0)
#define MIFLBHLPGKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x159C1D80)
#define MIFLBHLPGKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x159C1AE0)
#define MIFLBHLPGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x159C1E90)

inline static constexpr unsigned int MIFLBHLPGKH_TypeDefinitionIndex = 78939;

class MIFLBHLPGKH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* FLEAHNAOEAC; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::JCDKDPFBJEG* POMBDNNOIGD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HGKIAFKNJAH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NJFCGNKMGOC; // 0x38
	::UnityEngine::RectTransform* JMNIFDDFNNM; // 0x40
	::EBCLJGKEICM* GEGOCIINCKG; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::EBCLJGKEICM* CCIABMKAJJI; // 0x58
	::EBCLJGKEICM* LJGFMLJANOD; // 0x60
	::EBCLJGKEICM* PMEANEGJPOP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFLBHLPGKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIFLBHLPGKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIFLBHLPGKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFLBHLPGKH_OOMHGIGLFKE_OFFSET))(this);
	}
};
