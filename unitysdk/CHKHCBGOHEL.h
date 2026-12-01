#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CHKHCBGOHEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184A7CA0)
#define CHKHCBGOHEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184A7BA0)
#define CHKHCBGOHEL__CTOR_OFFSET UNITYSDK_OFFSET(0x184A7C90)

inline static constexpr unsigned int CHKHCBGOHEL_TypeDefinitionIndex = 91912;

class CHKHCBGOHEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EALFBMPGNAP; // 0x18
	::UnityEngine::RectTransform* GLAIHHJFEHF; // 0x20
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHKHCBGOHEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHKHCBGOHEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHKHCBGOHEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
