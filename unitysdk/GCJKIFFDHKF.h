#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCJKIFFDHKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D0FCB0)
#define GCJKIFFDHKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D0FB50)
#define GCJKIFFDHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0FCA0)

inline static constexpr unsigned int GCJKIFFDHKF_TypeDefinitionIndex = 75066;

class GCJKIFFDHKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKGNELGHELL; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x38
	::UnityEngine::UI::Text* CIDPMKLHNMF; // 0x40
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x48
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJKIFFDHKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCJKIFFDHKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCJKIFFDHKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
