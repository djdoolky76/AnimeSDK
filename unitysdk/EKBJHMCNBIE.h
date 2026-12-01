#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EKBJHMCNBIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14465D60)
#define EKBJHMCNBIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14465C80)
#define EKBJHMCNBIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14465D50)

inline static constexpr unsigned int EKBJHMCNBIE_TypeDefinitionIndex = 82556;

class EKBJHMCNBIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x18
	::UnityEngine::RectTransform* HCCCPBMIEON; // 0x20
	::UnityEngine::RectTransform* EDBCNNNPDBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBJHMCNBIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKBJHMCNBIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKBJHMCNBIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
