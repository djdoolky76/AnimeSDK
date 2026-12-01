#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define JNBLBGMHOGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B35440)
#define JNBLBGMHOGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B35370)
#define JNBLBGMHOGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B351A0)
#define JNBLBGMHOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B35430)

inline static constexpr unsigned int JNBLBGMHOGK_TypeDefinitionIndex = 62403;

class JNBLBGMHOGK : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* CMFCOBGCCPK; // 0x18
	::MonoUITableScrollV2* LFEMIDDIGEJ; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::MonoUITableScrollV2* HKCNDEMJFOH; // 0x30
	::UnityEngine::UI::Text* NNAANEDIBKH; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* ODNHFDFODAA; // 0x40
	::UnityEngine::GameObject* DJALLLPJCKH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBLBGMHOGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNBLBGMHOGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNBLBGMHOGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBLBGMHOGK_OOMHGIGLFKE_OFFSET))(this);
	}
};
