#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }

#define OHLAMJIOMGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x158FCDC0)
#define OHLAMJIOMGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x158FCCB0)
#define OHLAMJIOMGK__CTOR_OFFSET UNITYSDK_OFFSET(0x158FCDB0)

inline static constexpr unsigned int OHLAMJIOMGK_TypeDefinitionIndex = 82475;

class OHLAMJIOMGK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::MeshFilter* IJJCDCPKPFC; // 0x18
	::UnityEngine::GameObject* KDMOLNHDCGN; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLAMJIOMGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHLAMJIOMGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHLAMJIOMGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
