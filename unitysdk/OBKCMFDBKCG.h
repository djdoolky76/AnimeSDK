#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define OBKCMFDBKCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1291BE90)
#define OBKCMFDBKCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1291BD70)
#define OBKCMFDBKCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1291BE80)

inline static constexpr unsigned int OBKCMFDBKCG_TypeDefinitionIndex = 67851;

class OBKCMFDBKCG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OOOEMLLCBJI; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKCMFDBKCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBKCMFDBKCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBKCMFDBKCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
