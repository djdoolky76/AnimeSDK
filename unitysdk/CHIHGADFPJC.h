#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CHIHGADFPJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x21175710)
#define CHIHGADFPJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x21175610)
#define CHIHGADFPJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21175440)
#define CHIHGADFPJC__CTOR_OFFSET UNITYSDK_OFFSET(0x21175700)

inline static constexpr unsigned int CHIHGADFPJC_TypeDefinitionIndex = 98801;

class CHIHGADFPJC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FBGDEIGEPGI; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* AANGAEDBICD; // 0x30
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIHGADFPJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHIHGADFPJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHIHGADFPJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHIHGADFPJC_OOMHGIGLFKE_OFFSET))(this);
	}
};
