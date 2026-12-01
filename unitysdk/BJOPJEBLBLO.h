#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BJOPJEBLBLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B565C90)
#define BJOPJEBLBLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B565BD0)
#define BJOPJEBLBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B565C80)

inline static constexpr unsigned int BJOPJEBLBLO_TypeDefinitionIndex = 43282;

class BJOPJEBLBLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KDAIOELECLG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DCBMADAMJDH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOPJEBLBLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJOPJEBLBLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJOPJEBLBLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
