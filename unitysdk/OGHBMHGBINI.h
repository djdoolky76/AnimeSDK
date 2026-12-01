#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OGHBMHGBINI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x141411D0)
#define OGHBMHGBINI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14141120)
#define OGHBMHGBINI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14140EB0)
#define OGHBMHGBINI__CTOR_OFFSET UNITYSDK_OFFSET(0x141411C0)

inline static constexpr unsigned int OGHBMHGBINI_TypeDefinitionIndex = 51025;

class OGHBMHGBINI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* CCJPKHOFIMO; // 0x20
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x38
	::UnityEngine::GameObject* PMNLDKFNADM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x48
	::FBHGBBPGIDE* HICIAJHHNIH; // 0x50
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x58
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHBMHGBINI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGHBMHGBINI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGHBMHGBINI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHBMHGBINI_OOMHGIGLFKE_OFFSET))(this);
	}
};
