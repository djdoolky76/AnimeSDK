#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FCDKCIDHMIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D6DA50)
#define FCDKCIDHMIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D6D980)
#define FCDKCIDHMIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D6D7D0)
#define FCDKCIDHMIL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6DA40)

inline static constexpr unsigned int FCDKCIDHMIL_TypeDefinitionIndex = 43758;

class FCDKCIDHMIL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x18
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JLFFAJGPIOL; // 0x28
	::FBHGBBPGIDE* MNKLKPFPCBI; // 0x30
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x38
	::MoleMole::Config::UIAchievementAnimConfig* LKIAMJIKPKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDKCIDHMIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCDKCIDHMIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDKCIDHMIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCDKCIDHMIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
