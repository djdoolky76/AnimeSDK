#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UICinemaRewardLevelWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define KLALPDFMGLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B9F330)
#define KLALPDFMGLO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B9F1C0)
#define KLALPDFMGLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B9EEA0)
#define KLALPDFMGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9F320)

inline static constexpr unsigned int KLALPDFMGLO_TypeDefinitionIndex = 41213;

class KLALPDFMGLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x28
	::EBCLJGKEICM* ELNOGCJNHII; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x38
	::MoleMole::UIGeneralButtonController* MKJDMCOHBBG; // 0x40
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* GFBCNEDCIOK; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::GameObject* HGMCOMAGNID; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UICinemaRewardLevelWidgetController*>* CMCGKBDFLOC; // 0x68
	::EBCLJGKEICM* LPCCGICEKJB; // 0x70
	::FBHGBBPGIDE* ILLLANBLEGK; // 0x78
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLALPDFMGLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLALPDFMGLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLALPDFMGLO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLALPDFMGLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
