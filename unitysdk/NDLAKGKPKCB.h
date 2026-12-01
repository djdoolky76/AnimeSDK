#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NDLAKGKPKCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF073200)
#define NDLAKGKPKCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF073090)
#define NDLAKGKPKCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF072DC0)
#define NDLAKGKPKCB__CTOR_OFFSET UNITYSDK_OFFSET(0xF0731F0)

inline static constexpr unsigned int NDLAKGKPKCB_TypeDefinitionIndex = 75806;

class NDLAKGKPKCB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DKNFMCEOFEJ; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::FBHGBBPGIDE* LHPMIKPKOCI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x30
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x38
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x48
	::FBHGBBPGIDE* DEHAIOOMCKF; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58
	::FBHGBBPGIDE* KJBFBFOBDEL; // 0x60
	::UnityEngine::GameObject* JFMGFIIIOGB; // 0x68
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLAKGKPKCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDLAKGKPKCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDLAKGKPKCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLAKGKPKCB_OOMHGIGLFKE_OFFSET))(this);
	}
};
