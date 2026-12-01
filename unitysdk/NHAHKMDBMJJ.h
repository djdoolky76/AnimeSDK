#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define NHAHKMDBMJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF07FC40)
#define NHAHKMDBMJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF07FB40)
#define NHAHKMDBMJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF07F840)
#define NHAHKMDBMJJ__CTOR_OFFSET UNITYSDK_OFFSET(0xF07FC30)

inline static constexpr unsigned int NHAHKMDBMJJ_TypeDefinitionIndex = 97048;

class NHAHKMDBMJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::MonoUITableScrollV2* FJKKELCDBCO; // 0x28
	::UnityEngine::CanvasGroup* AKJOADNFFNI; // 0x30
	::FBHGBBPGIDE* PHHIEOFEGPE; // 0x38
	::UnityEngine::RectTransform* MNFAPJLOCDP; // 0x40
	::UnityEngine::CanvasGroup* AMOCBOBBNFO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x58
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x60
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x68
	::MonoUITableScrollV2* GNBAEJCOOKP; // 0x70
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x78
	::JCDKDPFBJEG* JJDFMFBHKJF; // 0x80
	::EBCLJGKEICM* ENJMMILOCHL; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAHKMDBMJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHAHKMDBMJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAHKMDBMJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHAHKMDBMJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
