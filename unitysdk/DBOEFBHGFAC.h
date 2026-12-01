#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DBOEFBHGFAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1764A2B0)
#define DBOEFBHGFAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1764A170)
#define DBOEFBHGFAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17649E40)
#define DBOEFBHGFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1764A2A0)

inline static constexpr unsigned int DBOEFBHGFAC_TypeDefinitionIndex = 59007;

class DBOEFBHGFAC : public ::NCDBOLPGMJP
{
public:
	::EFDJPODAPIJ* NHCGEHGNPFG; // 0x18
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x20
	::EBCLJGKEICM* EGEJKCPBCFE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GBAHGDKKOJH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LHMDDEKAKKN; // 0x38
	::UnityEngine::RectTransform* IKJDFMFKJFO; // 0x40
	::UnityEngine::RectTransform* CDALDGLHJPD; // 0x48
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x50
	::FBHGBBPGIDE* HNDANGJACAM; // 0x58
	::UnityEngine::Animation* MAPFKHBJHNB; // 0x60
	::UnityEngine::RectTransform* CNOPJGBFJGD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x70
	::UnityEngine::CanvasGroup* ENOFJIBNCHA; // 0x78
	::EBCLJGKEICM* LJNJLBAILFO; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* COFFJGEBHBD; // 0x90
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOEFBHGFAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBOEFBHGFAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBOEFBHGFAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOEFBHGFAC_OOMHGIGLFKE_OFFSET))(this);
	}
};
