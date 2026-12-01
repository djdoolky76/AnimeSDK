#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KLJIGCEFDFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BA55E0)
#define KLJIGCEFDFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16BA5510)
#define KLJIGCEFDFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BA5390)
#define KLJIGCEFDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA55D0)

inline static constexpr unsigned int KLJIGCEFDFC_TypeDefinitionIndex = 62104;

class KLJIGCEFDFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GIPGLGMKAEE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJIGCEFDFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLJIGCEFDFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLJIGCEFDFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJIGCEFDFC_OOMHGIGLFKE_OFFSET))(this);
	}
};
