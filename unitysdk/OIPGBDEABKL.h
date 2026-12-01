#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OIPGBDEABKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A101C0)
#define OIPGBDEABKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A100B0)
#define OIPGBDEABKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14A101B0)

inline static constexpr unsigned int OIPGBDEABKL_TypeDefinitionIndex = 55597;

class OIPGBDEABKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GFJGKLJPIFK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PJGOLNAJBIA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBDEABKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIPGBDEABKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIPGBDEABKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
