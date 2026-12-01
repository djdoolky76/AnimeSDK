#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BLLAPOIGFBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A90470)
#define BLLAPOIGFBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A903E0)
#define BLLAPOIGFBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A90240)
#define BLLAPOIGFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A90460)

inline static constexpr unsigned int BLLAPOIGFBA_TypeDefinitionIndex = 89510;

class BLLAPOIGFBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JDBAFEJMHIF; // 0x18
	::EBCLJGKEICM* FADCKGGCAKE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCHOENBMNJL; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLAPOIGFBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLAPOIGFBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLLAPOIGFBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLAPOIGFBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
