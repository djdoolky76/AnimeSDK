#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define CEANOIBKHGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1848CAB0)
#define CEANOIBKHGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1848C9C0)
#define CEANOIBKHGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1848C750)
#define CEANOIBKHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1848CAA0)

inline static constexpr unsigned int CEANOIBKHGO_TypeDefinitionIndex = 68500;

class CEANOIBKHGO : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* EBNMDFPFNNJ; // 0x18
	::UnityEngine::GameObject* KMGBMNNFFCD; // 0x20
	::FBHGBBPGIDE* ACNALJOABFE; // 0x28
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EGINCEPJNJH; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::UI::Extension::UITabButtonGroup* BFLACOALLJE; // 0x68
	::UnityEngine::Transform* GOAHEGICHKI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEANOIBKHGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEANOIBKHGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEANOIBKHGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEANOIBKHGO_OOMHGIGLFKE_OFFSET))(this);
	}
};
