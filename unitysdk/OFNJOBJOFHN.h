#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFNJOBJOFHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149F9220)
#define OFNJOBJOFHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149F90E0)
#define OFNJOBJOFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x149F9210)

inline static constexpr unsigned int OFNJOBJOFHN_TypeDefinitionIndex = 57370;

class OFNJOBJOFHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x18
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x30
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x38
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x40
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNJOBJOFHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFNJOBJOFHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFNJOBJOFHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
