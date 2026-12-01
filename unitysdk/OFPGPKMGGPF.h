#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define OFPGPKMGGPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x150354E0)
#define OFPGPKMGGPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15035440)
#define OFPGPKMGGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x150354D0)

inline static constexpr unsigned int OFPGPKMGGPF_TypeDefinitionIndex = 54002;

class OFPGPKMGGPF : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPGPKMGGPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPGPKMGGPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPGPKMGGPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
