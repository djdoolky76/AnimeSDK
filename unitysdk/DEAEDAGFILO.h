#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIAbyssS2InfoBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define DEAEDAGFILO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C06EA0)
#define DEAEDAGFILO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C06DA0)
#define DEAEDAGFILO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C06A20)
#define DEAEDAGFILO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C06E90)

inline static constexpr unsigned int DEAEDAGFILO_TypeDefinitionIndex = 56297;

class DEAEDAGFILO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JIODMEPBHDB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPDDJMGFEGB; // 0x20
	::MoleMole::MonoGamepadTabButtonGroup* HKPLFIGBHHN; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x30
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x38
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* DENKEAGJIPJ; // 0x48
	::UnityEngine::RectTransform* AGHIBLLDLHF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NKDELHJOHJH; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2InfoBtnWidgetController*>* JPNKOBAMAOB; // 0x60
	::JCDKDPFBJEG* BJGOBAEBLLP; // 0x68
	::UnityEngine::RectTransform* FCBLDNHKBGP; // 0x70
	::EBCLJGKEICM* LJGFMLJANOD; // 0x78
	::UnityEngine::RectTransform* IGMHPNDKPBK; // 0x80
	::JCDKDPFBJEG* DMBLPHNBFMK; // 0x88
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x90
	::UnityEngine::GameObject* OCMBJNDAOKP; // 0x98
	::UnityEngine::RectTransform* GFNFGJHNILG; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDAGFILO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEAEDAGFILO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDAGFILO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEAEDAGFILO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
