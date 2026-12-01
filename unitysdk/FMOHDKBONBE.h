#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FMOHDKBONBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFD3470)
#define FMOHDKBONBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFD3310)
#define FMOHDKBONBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3460)

inline static constexpr unsigned int FMOHDKBONBE_TypeDefinitionIndex = 43460;

class FMOHDKBONBE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIDPMKLHNMF; // 0x30
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x38
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x40
	::UnityEngine::GameObject* KKGNELGHELL; // 0x48
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMOHDKBONBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMOHDKBONBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMOHDKBONBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
