#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define MNPAIIONHNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1568E510)
#define MNPAIIONHNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1568E450)
#define MNPAIIONHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1568E500)

inline static constexpr unsigned int MNPAIIONHNE_TypeDefinitionIndex = 79810;

class MNPAIIONHNE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* BFBKOEIJLKG; // 0x18
	::UnityEngine::Animation* CLJEKEAPIGK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPAIIONHNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNPAIIONHNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNPAIIONHNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
