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

#define KKNLOBOGAJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BB1E90)
#define KKNLOBOGAJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BB1DC0)
#define KKNLOBOGAJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BB1BD0)
#define KKNLOBOGAJD__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB1E80)

inline static constexpr unsigned int KKNLOBOGAJD_TypeDefinitionIndex = 80878;

class KKNLOBOGAJD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OEHLMEGKECO; // 0x18
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::GameObject* OAOBOPCIACE; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNLOBOGAJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKNLOBOGAJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNLOBOGAJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKNLOBOGAJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
