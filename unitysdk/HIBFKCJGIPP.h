#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIBFKCJGIPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1164F280)
#define HIBFKCJGIPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1164F120)
#define HIBFKCJGIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1164F270)

inline static constexpr unsigned int HIBFKCJGIPP_TypeDefinitionIndex = 88103;

class HIBFKCJGIPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x18
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x20
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x28
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x30
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JAOKODECAGF; // 0x40
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBFKCJGIPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBFKCJGIPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIBFKCJGIPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
