#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FOMDHLACOJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15754120)
#define FOMDHLACOJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15754010)
#define FOMDHLACOJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15753E10)
#define FOMDHLACOJA__CTOR_OFFSET UNITYSDK_OFFSET(0x15754110)

inline static constexpr unsigned int FOMDHLACOJA_TypeDefinitionIndex = 53717;

class FOMDHLACOJA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::GameObject* HBHOGKPIEJF; // 0x28
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x30
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDHLACOJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOMDHLACOJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOMDHLACOJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMDHLACOJA_OOMHGIGLFKE_OFFSET))(this);
	}
};
