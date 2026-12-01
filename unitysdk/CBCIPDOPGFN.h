#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define CBCIPDOPGFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BC2700)
#define CBCIPDOPGFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BC2650)
#define CBCIPDOPGFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BC2420)
#define CBCIPDOPGFN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC26F0)

inline static constexpr unsigned int CBCIPDOPGFN_TypeDefinitionIndex = 55651;

class CBCIPDOPGFN : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FOAEBJICAAM; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::FBHGBBPGIDE* JKMKABGBFBD; // 0x28
	::FBHGBBPGIDE* PNANKHBKDNN; // 0x30
	::UnityEngine::GameObject* IJLKHIFAKGM; // 0x38
	::UnityEngine::GameObject* BGCOEIIKINL; // 0x40
	::UnityEngine::RectTransform* CIBPLELPCDM; // 0x48
	::JCDKDPFBJEG* LAKMEIFFHLI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCIPDOPGFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBCIPDOPGFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBCIPDOPGFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBCIPDOPGFN_OOMHGIGLFKE_OFFSET))(this);
	}
};
