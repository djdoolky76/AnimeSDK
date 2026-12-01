#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEHGOLCJJEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x157232D0)
#define FEHGOLCJJEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x157231A0)
#define FEHGOLCJJEH__CTOR_OFFSET UNITYSDK_OFFSET(0x157232C0)

inline static constexpr unsigned int FEHGOLCJJEH_TypeDefinitionIndex = 70943;

class FEHGOLCJJEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CEHAEMLNFGJ; // 0x18
	::UnityEngine::GameObject* FDGJHEMOAHG; // 0x20
	::UnityEngine::GameObject* ODDLPCABJOF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IKJNCAILNGO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BPAJEDPLIJB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KDIFCKNKFDB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHGOLCJJEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEHGOLCJJEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEHGOLCJJEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
