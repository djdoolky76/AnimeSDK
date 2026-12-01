#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class KINBGGJOPEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define EPKHFBJOBEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x171B1980)
#define EPKHFBJOBEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x171B18F0)
#define EPKHFBJOBEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171B1750)
#define EPKHFBJOBEN__CTOR_OFFSET UNITYSDK_OFFSET(0x171B1970)

inline static constexpr unsigned int EPKHFBJOBEN_TypeDefinitionIndex = 43493;

class EPKHFBJOBEN : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::KINBGGJOPEG*>* AGNOEFMFAEO; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHFBJOBEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKHFBJOBEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKHFBJOBEN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKHFBJOBEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
