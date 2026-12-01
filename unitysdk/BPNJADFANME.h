#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define BPNJADFANME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14033770)
#define BPNJADFANME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140336A0)
#define BPNJADFANME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14033550)
#define BPNJADFANME__CTOR_OFFSET UNITYSDK_OFFSET(0x14033760)

inline static constexpr unsigned int BPNJADFANME_TypeDefinitionIndex = 64308;

class BPNJADFANME : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JADGJDGDHAG; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNJADFANME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPNJADFANME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNJADFANME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPNJADFANME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
