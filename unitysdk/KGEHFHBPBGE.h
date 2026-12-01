#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KGEHFHBPBGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1794D5A0)
#define KGEHFHBPBGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1794D460)
#define KGEHFHBPBGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1794D160)
#define KGEHFHBPBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1794D590)

inline static constexpr unsigned int KGEHFHBPBGE_TypeDefinitionIndex = 91751;

class KGEHFHBPBGE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CEKFAJEKJNN; // 0x28
	::FBHGBBPGIDE* JCGNMFCMNAO; // 0x30
	::FBHGBBPGIDE* HAHEGOFMNIM; // 0x38
	::JCDKDPFBJEG* AECPHFGBEHK; // 0x40
	::UnityEngine::Transform* FKJACPEMBGP; // 0x48
	::FBHGBBPGIDE* ACAGMIFNKKI; // 0x50
	::EBCLJGKEICM* OCKAIFEAEPB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NPBKDLJNGCJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OOLIPEHFCAG; // 0x70
	::UnityEngine::RectTransform* GHLKGIJDJGE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* LJKIKNIFNMI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEHFHBPBGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEHFHBPBGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEHFHBPBGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEHFHBPBGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
