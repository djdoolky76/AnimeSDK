#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define MIGABFGEGPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15EB43E0)
#define MIGABFGEGPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15EB42D0)
#define MIGABFGEGPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB43D0)

inline static constexpr unsigned int MIGABFGEGPD_TypeDefinitionIndex = 48388;

class MIGABFGEGPD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AIFDNMILDND; // 0x18
	::JCDKDPFBJEG* COKHEMECOAP; // 0x20
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGABFGEGPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGABFGEGPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGABFGEGPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
