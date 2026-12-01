#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PPEJLGLBCLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1FF9F200)
#define PPEJLGLBCLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1FF9F150)
#define PPEJLGLBCLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1FF9EF90)
#define PPEJLGLBCLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9F1F0)

inline static constexpr unsigned int PPEJLGLBCLL_TypeDefinitionIndex = 65549;

class PPEJLGLBCLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x18
	::UnityEngine::GameObject* HPLPILCLGJB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::MoleMole::MonoInputKey* MJKJPOJCOKJ; // 0x30
	::UnityEngine::GameObject* BFADBCJLOME; // 0x38
	::FBHGBBPGIDE* GLNIFGOANOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEJLGLBCLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPEJLGLBCLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPEJLGLBCLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEJLGLBCLL_OOMHGIGLFKE_OFFSET))(this);
	}
};
