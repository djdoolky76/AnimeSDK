#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define ACAELCACECE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B380970)
#define ACAELCACECE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B380860)
#define ACAELCACECE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B380960)

inline static constexpr unsigned int ACAELCACECE_TypeDefinitionIndex = 95671;

class ACAELCACECE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DFFOJPBEPFE; // 0x18
	::UnityEngine::GameObject* EPJOMCFKGID; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAELCACECE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACAELCACECE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACAELCACECE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
