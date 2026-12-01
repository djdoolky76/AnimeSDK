#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPOLCDCNFPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F7E1D0)
#define CPOLCDCNFPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F7E070)
#define CPOLCDCNFPI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F7E1C0)

inline static constexpr unsigned int CPOLCDCNFPI_TypeDefinitionIndex = 42949;

class CPOLCDCNFPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::RectTransform* FNJPOFMCDDG; // 0x28
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x30
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x38
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x40
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x48
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOLCDCNFPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPOLCDCNFPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPOLCDCNFPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
