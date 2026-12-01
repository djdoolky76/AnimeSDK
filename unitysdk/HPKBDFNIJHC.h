#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define HPKBDFNIJHC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16984DE0)
#define HPKBDFNIJHC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16984C60)
#define HPKBDFNIJHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16984DD0)

inline static constexpr unsigned int HPKBDFNIJHC_TypeDefinitionIndex = 91959;

class HPKBDFNIJHC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KMOGBMFMADC; // 0x18
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* GDPFBNDHBLB; // 0x28
	::UnityEngine::RectTransform* LMJJEJAFLAP; // 0x30
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x38
	::UnityEngine::GameObject* BCMEHODPCKN; // 0x40
	::UnityEngine::GameObject* CKIBODGINOL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPKBDFNIJHC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKBDFNIJHC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPKBDFNIJHC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
