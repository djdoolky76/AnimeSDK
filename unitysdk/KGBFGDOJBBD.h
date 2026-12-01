#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define KGBFGDOJBBD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E6D420)
#define KGBFGDOJBBD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E6D370)
#define KGBFGDOJBBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E6D180)
#define KGBFGDOJBBD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E6D410)

inline static constexpr unsigned int KGBFGDOJBBD_TypeDefinitionIndex = 56529;

class KGBFGDOJBBD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EKNBMKFLNGP; // 0x18
	::FBHGBBPGIDE* AGCPPFFKNOA; // 0x20
	::JCDKDPFBJEG* LAKMEIFFHLI; // 0x28
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x30
	::FBHGBBPGIDE* POEOOPIEKDA; // 0x38
	::UnityEngine::GameObject* OEMMKIPLMCC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBFGDOJBBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGBFGDOJBBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGBFGDOJBBD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBFGDOJBBD_OOMHGIGLFKE_OFFSET))(this);
	}
};
