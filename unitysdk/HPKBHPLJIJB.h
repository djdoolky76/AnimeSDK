#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPKBHPLJIJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B984C0)
#define HPKBHPLJIJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11B983F0)
#define HPKBHPLJIJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B982A0)
#define HPKBHPLJIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x11B984B0)

inline static constexpr unsigned int HPKBHPLJIJB_TypeDefinitionIndex = 48813;

class HPKBHPLJIJB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPKBHPLJIJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKBHPLJIJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKBHPLJIJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPKBHPLJIJB_OOMHGIGLFKE_OFFSET))(this);
	}
};
