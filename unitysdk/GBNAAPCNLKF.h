#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GBNAAPCNLKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7F18A0)
#define GBNAAPCNLKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7F1770)
#define GBNAAPCNLKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7F1890)

inline static constexpr unsigned int GBNAAPCNLKF_TypeDefinitionIndex = 86381;

class GBNAAPCNLKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BJMJOCONDAJ; // 0x18
	::UnityEngine::RectTransform* COFNACCFGLB; // 0x20
	::UnityEngine::RectTransform* MPCGPAPFGDM; // 0x28
	::UnityEngine::RectTransform* PGJPCEINCEE; // 0x30
	::UnityEngine::RectTransform* GEHPLLPBCCD; // 0x38
	::UnityEngine::RectTransform* JHMOLGIKGMN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBNAAPCNLKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBNAAPCNLKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBNAAPCNLKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
