#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JHPPCAPEKCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EDD300)
#define JHPPCAPEKCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EDD250)
#define JHPPCAPEKCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EDD030)
#define JHPPCAPEKCO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDD2F0)

inline static constexpr unsigned int JHPPCAPEKCO_TypeDefinitionIndex = 79138;

class JHPPCAPEKCO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BGMJBPILAPC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KONMOMPCPIA; // 0x20
	::UnityEngine::RectTransform* ENOABPMEECK; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x38
	::UnityEngine::RectTransform* NBPBEHGKEMC; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BAGPEKKLEII; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58
	::UnityEngine::RectTransform* BAGENNAHKIM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPPCAPEKCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHPPCAPEKCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHPPCAPEKCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPPCAPEKCO_OOMHGIGLFKE_OFFSET))(this);
	}
};
