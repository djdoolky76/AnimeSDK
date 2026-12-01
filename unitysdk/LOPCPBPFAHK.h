#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define LOPCPBPFAHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D344A20)
#define LOPCPBPFAHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D344900)
#define LOPCPBPFAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D344A10)

inline static constexpr unsigned int LOPCPBPFAHK_TypeDefinitionIndex = 72408;

class LOPCPBPFAHK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x20
	::UnityEngine::CanvasGroup* DGPLPEKOHIP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPCPBPFAHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOPCPBPFAHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOPCPBPFAHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
