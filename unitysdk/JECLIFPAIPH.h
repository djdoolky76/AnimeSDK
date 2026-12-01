#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JECLIFPAIPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17900280)
#define JECLIFPAIPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17900160)
#define JECLIFPAIPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178FFE80)
#define JECLIFPAIPH__CTOR_OFFSET UNITYSDK_OFFSET(0x17900270)

inline static constexpr unsigned int JECLIFPAIPH_TypeDefinitionIndex = 77395;

class JECLIFPAIPH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OPABDPOJMCJ; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::FBHGBBPGIDE* PICFKLGMNFA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PIBKFHPGEDO; // 0x30
	::UnityEngine::GameObject* KJKBDLBIINI; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NBMNFNKBBGJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PBFHFNDHNIK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0x58
	::FBHGBBPGIDE* JMEJEGPDENB; // 0x60
	::FBHGBBPGIDE* MLIFOLIJJDF; // 0x68
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x70
	::UnityEngine::GameObject* BELADGPACOJ; // 0x78
	::FBHGBBPGIDE* OMDJHNLBOJD; // 0x80
	::UnityEngine::GameObject* AOFAEEOOGFO; // 0x88
	::UnityEngine::RectTransform* KJEEJGIANNI; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECLIFPAIPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JECLIFPAIPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JECLIFPAIPH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JECLIFPAIPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
