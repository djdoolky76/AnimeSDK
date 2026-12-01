#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIMatchGameTrail; }

#define EJOFLABNNNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BACEF40)
#define EJOFLABNNNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BACEE50)
#define EJOFLABNNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BACEF30)

inline static constexpr unsigned int EJOFLABNNNE_TypeDefinitionIndex = 66607;

class EJOFLABNNNE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIMatchGameTrail* PIJPCHLIGDJ; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOFLABNNNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOFLABNNNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOFLABNNNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
