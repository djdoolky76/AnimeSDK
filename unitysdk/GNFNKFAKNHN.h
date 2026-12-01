#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIBtnScaleAnim;
namespace MoleMole { class GradientColor; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define GNFNKFAKNHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1301B530)
#define GNFNKFAKNHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1301B460)
#define GNFNKFAKNHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1301B210)
#define GNFNKFAKNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1301B520)

inline static constexpr unsigned int GNFNKFAKNHN_TypeDefinitionIndex = 57355;

class GNFNKFAKNHN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MEDKACMPKFD; // 0x18
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x20
	::MoleMole::GradientColor* FAJLOOBGFEO; // 0x28
	::EBCLJGKEICM* MPFMMCALJLO; // 0x30
	::UnityEngine::CanvasGroup* ICFHGIFFOKM; // 0x38
	::UnityEngine::GameObject* PHCBIGNNOHJ; // 0x40
	::MoleMole::GradientColor* BGAADIDMOOG; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::MonoUIBtnScaleAnim* AMDHBBHFPMI; // 0x58
	::UnityEngine::GameObject* AMMINILFHEP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFNKFAKNHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNFNKFAKNHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNFNKFAKNHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFNKFAKNHN_OOMHGIGLFKE_OFFSET))(this);
	}
};
