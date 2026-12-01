#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OKJEDDJIOEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116BF250)
#define OKJEDDJIOEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116BF1A0)
#define OKJEDDJIOEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116BF010)
#define OKJEDDJIOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x116BF240)

inline static constexpr unsigned int OKJEDDJIOEN_TypeDefinitionIndex = 65755;

class OKJEDDJIOEN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x28
	::FBHGBBPGIDE* PDPMJCLFAEM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJEDDJIOEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKJEDDJIOEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJEDDJIOEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKJEDDJIOEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
