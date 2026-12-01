#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define IBLJDCCJLBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1166AA50)
#define IBLJDCCJLBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1166A990)
#define IBLJDCCJLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1166AA40)

inline static constexpr unsigned int IBLJDCCJLBF_TypeDefinitionIndex = 96421;

class IBLJDCCJLBF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBLJDCCJLBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBLJDCCJLBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBLJDCCJLBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
