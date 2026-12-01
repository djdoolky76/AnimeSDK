#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define FJEFHENLNNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1405C550)
#define FJEFHENLNNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1405C480)
#define FJEFHENLNNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1405C2A0)
#define FJEFHENLNNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1405C540)

inline static constexpr unsigned int FJEFHENLNNJ_TypeDefinitionIndex = 69890;

class FJEFHENLNNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* NLLJLHGCFKH; // 0x18
	::UnityEngine::UI::Text* FFKGKJIICGI; // 0x20
	::UnityEngine::GameObject* LKMLKHCAAOA; // 0x28
	::UnityEngine::GameObject* FHOLPLKDFDL; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::GameObject* ENMLFOBCEBP; // 0x40
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEFHENLNNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJEFHENLNNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJEFHENLNNJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJEFHENLNNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
