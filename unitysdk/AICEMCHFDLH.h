#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define AICEMCHFDLH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B01A30)
#define AICEMCHFDLH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B01980)
#define AICEMCHFDLH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B01760)
#define AICEMCHFDLH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B01A20)

inline static constexpr unsigned int AICEMCHFDLH_TypeDefinitionIndex = 69670;

class AICEMCHFDLH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LAKMEIFFHLI; // 0x18
	::FBHGBBPGIDE* POEOOPIEKDA; // 0x20
	::JCDKDPFBJEG* FOAEBJICAAM; // 0x28
	::UnityEngine::GameObject* OEMMKIPLMCC; // 0x30
	::UnityEngine::GameObject* EKNBMKFLNGP; // 0x38
	::UnityEngine::RectTransform* CIBPLELPCDM; // 0x40
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x48
	::FBHGBBPGIDE* AGCPPFFKNOA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AICEMCHFDLH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AICEMCHFDLH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AICEMCHFDLH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AICEMCHFDLH_OOMHGIGLFKE_OFFSET))(this);
	}
};
