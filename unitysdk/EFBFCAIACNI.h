#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define EFBFCAIACNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BABCA20)
#define EFBFCAIACNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BABC8E0)
#define EFBFCAIACNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BABC6B0)
#define EFBFCAIACNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABCA10)

inline static constexpr unsigned int EFBFCAIACNI_TypeDefinitionIndex = 45806;

class EFBFCAIACNI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FEAGPLCEPAF; // 0x18
	::UnityEngine::GameObject* LJIBCDBOMAA; // 0x20
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x28
	::EBCLJGKEICM* JHBMDLNNABN; // 0x30
	::UnityEngine::UI::Extension::UITabButton* JLKBJMOEMKB; // 0x38
	::EBCLJGKEICM* BCFGDEEBMNL; // 0x40
	::UnityEngine::UI::Extension::UITabButton* AMAPAPJHLJJ; // 0x48
	::EBCLJGKEICM* LJNJLBAILFO; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x58
	::UnityEngine::CanvasGroup* BGDHIONOINB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBFCAIACNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFBFCAIACNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBFCAIACNI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFBFCAIACNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
