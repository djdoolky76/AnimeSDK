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
namespace UnityEngine::UI { class Text; }

#define BKOLLCBNLFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A8FB40)
#define BKOLLCBNLFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A8FA40)
#define BKOLLCBNLFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A8F780)
#define BKOLLCBNLFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8FB30)

inline static constexpr unsigned int BKOLLCBNLFO_TypeDefinitionIndex = 41130;

class BKOLLCBNLFO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MEDKACMPKFD; // 0x18
	::UnityEngine::UI::Text* FFGNJFODKJM; // 0x20
	::MoleMole::GradientColor* BGAADIDMOOG; // 0x28
	::UnityEngine::UI::Text* GNPBHAPOPJH; // 0x30
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x38
	::EBCLJGKEICM* MPFMMCALJLO; // 0x40
	::MoleMole::GradientColor* FAJLOOBGFEO; // 0x48
	::MonoUIBtnScaleAnim* AMDHBBHFPMI; // 0x50
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x58
	::UnityEngine::UI::Text* LMPIILDDMGL; // 0x60
	::UnityEngine::GameObject* PHCBIGNNOHJ; // 0x68
	::UnityEngine::GameObject* AMMINILFHEP; // 0x70
	::FBHGBBPGIDE* EJIALICKFNO; // 0x78
	::UnityEngine::CanvasGroup* ICFHGIFFOKM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOLLCBNLFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOLLCBNLFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOLLCBNLFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOLLCBNLFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
