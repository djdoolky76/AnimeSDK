#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define EBOKMGOPHAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DCA04D0)
#define EBOKMGOPHAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DCA0330)
#define EBOKMGOPHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA04C0)

inline static constexpr unsigned int EBOKMGOPHAC_TypeDefinitionIndex = 59368;

class EBOKMGOPHAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OHLDINPKAML; // 0x18
	::UnityEngine::Transform* JAJNJJNHGAC; // 0x20
	::UnityEngine::Transform* KFBBEFMGKKC; // 0x28
	::UnityEngine::Transform* IAICACMJKCC; // 0x30
	::UnityEngine::Transform* LDCJDMDMCMG; // 0x38
	::UnityEngine::Transform* IICJLGKDFDE; // 0x40
	::UnityEngine::RectTransform* AEDGEFMLGJD; // 0x48
	::UnityEngine::Transform* CDFPCHONAAG; // 0x50
	::UnityEngine::CanvasGroup* EBFICJIOHFO; // 0x58
	::UnityEngine::Transform* MBLFOMKJEBG; // 0x60
	::UnityEngine::CanvasGroup* IEIFMCHNDML; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBOKMGOPHAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBOKMGOPHAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBOKMGOPHAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
