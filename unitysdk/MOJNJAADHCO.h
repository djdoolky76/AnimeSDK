#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOJNJAADHCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132F1FE0)
#define MOJNJAADHCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132F1EA0)
#define MOJNJAADHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x132F1FD0)

inline static constexpr unsigned int MOJNJAADHCO_TypeDefinitionIndex = 46508;

class MOJNJAADHCO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x18
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x20
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x40
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJNJAADHCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOJNJAADHCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOJNJAADHCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
