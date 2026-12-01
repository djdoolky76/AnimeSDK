#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define MEHOJGDFNMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15DC6750)
#define MEHOJGDFNMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DC6640)
#define MEHOJGDFNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC6740)

inline static constexpr unsigned int MEHOJGDFNMJ_TypeDefinitionIndex = 85849;

class MEHOJGDFNMJ : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::UnityEngine::GameObject* EPJOMCFKGID; // 0x20
	::UnityEngine::GameObject* DFFOJPBEPFE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHOJGDFNMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHOJGDFNMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEHOJGDFNMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
