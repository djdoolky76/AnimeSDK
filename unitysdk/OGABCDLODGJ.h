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

#define OGABCDLODGJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15035E80)
#define OGABCDLODGJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15035D80)
#define OGABCDLODGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15035AC0)
#define OGABCDLODGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15035E70)

inline static constexpr unsigned int OGABCDLODGJ_TypeDefinitionIndex = 54432;

class OGABCDLODGJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* ICFHGIFFOKM; // 0x18
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x20
	::UnityEngine::UI::Text* GNPBHAPOPJH; // 0x28
	::MoleMole::GradientColor* FAJLOOBGFEO; // 0x30
	::MoleMole::GradientColor* BGAADIDMOOG; // 0x38
	::EBCLJGKEICM* MPFMMCALJLO; // 0x40
	::UnityEngine::UI::Text* LMPIILDDMGL; // 0x48
	::UnityEngine::GameObject* PHCBIGNNOHJ; // 0x50
	::UnityEngine::UI::Text* FFGNJFODKJM; // 0x58
	::FBHGBBPGIDE* EJIALICKFNO; // 0x60
	::MonoUIBtnScaleAnim* AMDHBBHFPMI; // 0x68
	::FBHGBBPGIDE* MEDKACMPKFD; // 0x70
	::UnityEngine::GameObject* AMMINILFHEP; // 0x78
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGABCDLODGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGABCDLODGJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGABCDLODGJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGABCDLODGJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
