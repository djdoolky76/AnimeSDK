#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LDBDNLBNNHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180C48A0)
#define LDBDNLBNNHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180C47F0)
#define LDBDNLBNNHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180C45E0)
#define LDBDNLBNNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x180C4890)

inline static constexpr unsigned int LDBDNLBNNHD_TypeDefinitionIndex = 94047;

class LDBDNLBNNHD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LDPJIHNGNMP; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x38
	::EBCLJGKEICM* HBIANGHOPHO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::GameObject* KJKBDLBIINI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBDNLBNNHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDBDNLBNNHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBDNLBNNHD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDBDNLBNNHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
