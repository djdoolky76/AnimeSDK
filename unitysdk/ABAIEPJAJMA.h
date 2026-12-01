#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInLevelPauseBuffRowWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ABAIEPJAJMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15160670)
#define ABAIEPJAJMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15160560)
#define ABAIEPJAJMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15160310)
#define ABAIEPJAJMA__CTOR_OFFSET UNITYSDK_OFFSET(0x15160660)

inline static constexpr unsigned int ABAIEPJAJMA_TypeDefinitionIndex = 55149;

class ABAIEPJAJMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x18
	::UnityEngine::RectTransform* GKPLOLILHCO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIInLevelPauseBuffRowWidgetController*>* KKNENPOHNIM; // 0x28
	::UnityEngine::GameObject* CKEGAKLJGKJ; // 0x30
	::UnityEngine::GameObject* KOIEOJOFJMD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x40
	::FBHGBBPGIDE* MPJNODEMKIH; // 0x48
	::UnityEngine::GameObject* LLKLJJLNDLK; // 0x50
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BCCMFGOHPNA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAIEPJAJMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABAIEPJAJMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABAIEPJAJMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAIEPJAJMA_OOMHGIGLFKE_OFFSET))(this);
	}
};
