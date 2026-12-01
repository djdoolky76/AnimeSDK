#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICPJMIILHOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B390B0)
#define ICPJMIILHOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B38FF0)
#define ICPJMIILHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18B390A0)

inline static constexpr unsigned int ICPJMIILHOB_TypeDefinitionIndex = 87285;

class ICPJMIILHOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPJMIILHOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICPJMIILHOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICPJMIILHOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
