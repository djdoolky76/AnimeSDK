#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PMHPJKMMFEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA8E820)
#define PMHPJKMMFEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CA8E6D0)
#define PMHPJKMMFEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA8E2F0)
#define PMHPJKMMFEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA8E810)

inline static constexpr unsigned int PMHPJKMMFEK_TypeDefinitionIndex = 69162;

class PMHPJKMMFEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LHCKFGBHKAJ; // 0x30
	::UnityEngine::GameObject* BPMOPDCDBAN; // 0x38
	::UnityEngine::RectTransform* JBJMNLINCDC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ABGPCFDBFMJ; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58
	::MoleMole::MonoGamepadRegion* MGLACHDEEFF; // 0x60
	::EBCLJGKEICM* EKGKBIBCKOC; // 0x68
	::EBCLJGKEICM* AGMGEFOGKDA; // 0x70
	::EBCLJGKEICM* IIPJALAHOID; // 0x78
	::UnityEngine::GameObject* IHDDJAGPLEA; // 0x80
	::UnityEngine::RectTransform* IEHDFAJJMHK; // 0x88
	::UnityEngine::RectTransform* GFOKCCKEMIF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* IKJADPMJJBA; // 0x98
	::MonoUITableScrollV2* FHPCOAPAGMM; // 0xA0
	::EBCLJGKEICM* LLKMOJFLNMH; // 0xA8
	::UnityEngine::RectTransform* AKCINELAPLJ; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0xB8
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0xC0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* OGOAFPJOCLK; // 0xC8
	::UnityEngine::RectTransform* IONBLENNEAO; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHPJKMMFEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMHPJKMMFEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHPJKMMFEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMHPJKMMFEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
