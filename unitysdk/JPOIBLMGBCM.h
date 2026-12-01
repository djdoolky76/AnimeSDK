#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define JPOIBLMGBCM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EF06D0)
#define JPOIBLMGBCM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EF05F0)
#define JPOIBLMGBCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF06C0)

inline static constexpr unsigned int JPOIBLMGBCM_TypeDefinitionIndex = 68484;

class JPOIBLMGBCM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIBLMGBCM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPOIBLMGBCM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPOIBLMGBCM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
