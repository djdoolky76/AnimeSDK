#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define LMDHFBEPMBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D557C0)
#define LMDHFBEPMBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D55680)
#define LMDHFBEPMBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D55400)
#define LMDHFBEPMBO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D557B0)

inline static constexpr unsigned int LMDHFBEPMBO_TypeDefinitionIndex = 62005;

class LMDHFBEPMBO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FEAGPLCEPAF; // 0x18
	::UnityEngine::GameObject* NMBIKBLCJAA; // 0x20
	::UnityEngine::UI::Extension::UITabButton* AMAPAPJHLJJ; // 0x28
	::UnityEngine::UI::Extension::UITabButton* IDDCGJPKDID; // 0x30
	::EBCLJGKEICM* JHBMDLNNABN; // 0x38
	::UnityEngine::CanvasGroup* BGDHIONOINB; // 0x40
	::EBCLJGKEICM* BCFGDEEBMNL; // 0x48
	::UnityEngine::UI::Extension::UITabButton* JLKBJMOEMKB; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x60
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x68
	::UnityEngine::Animation* NENAKEFNIAO; // 0x70
	::UnityEngine::GameObject* LJIBCDBOMAA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDHFBEPMBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMDHFBEPMBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDHFBEPMBO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMDHFBEPMBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
