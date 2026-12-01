#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LLCBOCFLECF_HGECHAGOGJA_OFFSET UNITYSDK_OFFSET(0x1690E9C0)
#define LLCBOCFLECF_LNIBOKMGPHN_OFFSET UNITYSDK_OFFSET(0x1690E9D0)
#define LLCBOCFLECF_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1690E860)
#define LLCBOCFLECF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1690E7A0)
#define LLCBOCFLECF__CTOR_OFFSET UNITYSDK_OFFSET(0x1690E930)

inline static constexpr unsigned int LLCBOCFLECF_TypeDefinitionIndex = 75362;

class LLCBOCFLECF : public ::HMFKLNIKKFM
{
public:
	::JCDKDPFBJEG* _DBELCPKMMOJ_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCBOCFLECF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLCBOCFLECF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HGECHAGOGJA(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + LLCBOCFLECF_HGECHAGOGJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCBOCFLECF_PBHNDPLMOKE_OFFSET))(this);
	}

	::JCDKDPFBJEG* LNIBOKMGPHN()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLCBOCFLECF_LNIBOKMGPHN_OFFSET))(this);
	}
};
