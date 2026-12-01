#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ENDGCBGIJKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14471D30)
#define ENDGCBGIJKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14471C80)
#define ENDGCBGIJKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14471A80)
#define ENDGCBGIJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14471D20)

inline static constexpr unsigned int ENDGCBGIJKD_TypeDefinitionIndex = 85639;

class ENDGCBGIJKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AFCDDGNFIPO; // 0x38
	::UnityEngine::RectTransform* CHPOHGFLOOB; // 0x40
	::UnityEngine::GameObject* PELBKHOPKPA; // 0x48
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x50
	::UnityEngine::RectTransform* KJEEJGIANNI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDGCBGIJKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENDGCBGIJKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDGCBGIJKD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENDGCBGIJKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
