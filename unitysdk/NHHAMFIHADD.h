#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIBtnScaleAnim;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define NHHAMFIHADD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D80600)
#define NHHAMFIHADD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D80510)
#define NHHAMFIHADD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D802E0)
#define NHHAMFIHADD__CTOR_OFFSET UNITYSDK_OFFSET(0x10D805F0)

inline static constexpr unsigned int NHHAMFIHADD_TypeDefinitionIndex = 79544;

class NHHAMFIHADD : public ::NCDBOLPGMJP
{
public:
	::MonoUIBtnScaleAnim* PKGIJLMGOJC; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* JDGEAEADPNJ; // 0x38
	::UnityEngine::GameObject* KKGNELGHELL; // 0x40
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x48
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHHAMFIHADD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHHAMFIHADD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHHAMFIHADD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHHAMFIHADD_OOMHGIGLFKE_OFFSET))(this);
	}
};
