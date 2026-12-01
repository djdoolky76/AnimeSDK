#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EIPPPBMJMDF;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define DFJMNHGINAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C08A50)
#define DFJMNHGINAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C089A0)
#define DFJMNHGINAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C087D0)
#define DFJMNHGINAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C08A40)

inline static constexpr unsigned int DFJMNHGINAC_TypeDefinitionIndex = 43481;

class DFJMNHGINAC : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::EIPPPBMJMDF*>* AGNOEFMFAEO; // 0x18
	::GAHFEIFNJIF_1<::EIPPPBMJMDF*>* GDPONNAJBLB; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJMNHGINAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFJMNHGINAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFJMNHGINAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJMNHGINAC_OOMHGIGLFKE_OFFSET))(this);
	}
};
