#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IIODOEHHADJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A3B020)
#define IIODOEHHADJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A3AEE0)
#define IIODOEHHADJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3B010)

inline static constexpr unsigned int IIODOEHHADJ_TypeDefinitionIndex = 76241;

class IIODOEHHADJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x18
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x20
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x28
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x40
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIODOEHHADJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIODOEHHADJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIODOEHHADJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
