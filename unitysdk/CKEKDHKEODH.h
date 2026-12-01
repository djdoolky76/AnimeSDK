#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define CKEKDHKEODH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE3130)
#define CKEKDHKEODH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BE3080)
#define CKEKDHKEODH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE2E90)
#define CKEKDHKEODH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE3120)

inline static constexpr unsigned int CKEKDHKEODH_TypeDefinitionIndex = 79009;

class CKEKDHKEODH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BGCOEIIKINL; // 0x18
	::UnityEngine::GameObject* IJLKHIFAKGM; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28
	::FBHGBBPGIDE* PNANKHBKDNN; // 0x30
	::JCDKDPFBJEG* LAKMEIFFHLI; // 0x38
	::FBHGBBPGIDE* JKMKABGBFBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEKDHKEODH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKEKDHKEODH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKEKDHKEODH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKEKDHKEODH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
