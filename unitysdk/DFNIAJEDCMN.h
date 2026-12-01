#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define DFNIAJEDCMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19203C40)
#define DFNIAJEDCMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19203BB0)
#define DFNIAJEDCMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192039A0)
#define DFNIAJEDCMN__CTOR_OFFSET UNITYSDK_OFFSET(0x19203C30)

inline static constexpr unsigned int DFNIAJEDCMN_TypeDefinitionIndex = 76070;

class DFNIAJEDCMN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* LMJLIDBGPBD; // 0x18
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x20
	::UnityEngine::RectTransform* BLDAEMJPLLB; // 0x28
	::MonoUITableScrollV2* GBJGEOEAIAB; // 0x30
	::UnityEngine::GameObject* NMDJODFMDLH; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x40
	::UnityEngine::GameObject* CGHECIILJEO; // 0x48
	::UnityEngine::RectTransform* JFONDHEMANN; // 0x50
	::MoleMole::MonoGamepadTabButtonGroup* EGIJEBPPAKF; // 0x58
	::EBCLJGKEICM* GEGOCIINCKG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNIAJEDCMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFNIAJEDCMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFNIAJEDCMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNIAJEDCMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
