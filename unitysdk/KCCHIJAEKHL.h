#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCCHIJAEKHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B407E0)
#define KCCHIJAEKHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B40750)
#define KCCHIJAEKHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B405D0)
#define KCCHIJAEKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B407D0)

inline static constexpr unsigned int KCCHIJAEKHL_TypeDefinitionIndex = 96664;

class KCCHIJAEKHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OFEDEKEBAHP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DMPDINKMEBP; // 0x20
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IHLOIEPMCMO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHIJAEKHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCHIJAEKHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHIJAEKHL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCCHIJAEKHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
