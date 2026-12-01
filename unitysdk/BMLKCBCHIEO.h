#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BMLKCBCHIEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1846D100)
#define BMLKCBCHIEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1846D030)
#define BMLKCBCHIEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1846CE50)
#define BMLKCBCHIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1846D0F0)

inline static constexpr unsigned int BMLKCBCHIEO_TypeDefinitionIndex = 73357;

class BMLKCBCHIEO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DHNFDHKBNFK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ANCJIPLOCIP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OGMGFCCHOPK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BCJMIMHOIGL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EIMFNINEKNH; // 0x40
	::FBHGBBPGIDE* NBGDLMPGIPH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLKCBCHIEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMLKCBCHIEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMLKCBCHIEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLKCBCHIEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
