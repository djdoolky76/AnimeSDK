#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCIAPKIFJLP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C81C370)
#define GCIAPKIFJLP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C81C290)
#define GCIAPKIFJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C81C360)

inline static constexpr unsigned int GCIAPKIFJLP_TypeDefinitionIndex = 93714;

class GCIAPKIFJLP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IGKAMDEOIGB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIAPKIFJLP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCIAPKIFJLP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCIAPKIFJLP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
