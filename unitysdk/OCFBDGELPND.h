#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define OCFBDGELPND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1488F320)
#define OCFBDGELPND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1488F1C0)
#define OCFBDGELPND__CTOR_OFFSET UNITYSDK_OFFSET(0x1488F310)

inline static constexpr unsigned int OCFBDGELPND_TypeDefinitionIndex = 53469;

class OCFBDGELPND : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x30
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x38
	::UnityEngine::UI::Text* CIDPMKLHNMF; // 0x40
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x48
	::UnityEngine::GameObject* KKGNELGHELL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCFBDGELPND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCFBDGELPND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCFBDGELPND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
