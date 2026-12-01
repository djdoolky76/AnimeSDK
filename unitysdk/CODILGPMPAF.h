#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define CODILGPMPAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192D4570)
#define CODILGPMPAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192D4470)
#define CODILGPMPAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192D40D0)
#define CODILGPMPAF__CTOR_OFFSET UNITYSDK_OFFSET(0x192D4560)

inline static constexpr unsigned int CODILGPMPAF_TypeDefinitionIndex = 67968;

class CODILGPMPAF : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KDPBIBIFEPC; // 0x18
	::UnityEngine::GameObject* INMEKJNAKNE; // 0x20
	::UnityEngine::GameObject* CGPJHPDAODP; // 0x28
	::FBHGBBPGIDE* ADNFFJDLFKA; // 0x30
	::FBHGBBPGIDE* JNJBJJAOGCN; // 0x38
	::UnityEngine::GameObject* DGFAMOMFGCJ; // 0x40
	::UnityEngine::GameObject* HJEKHEJPNMG; // 0x48
	::UnityEngine::RectTransform* GBOHHMFHAHF; // 0x50
	::FBHGBBPGIDE* IELGFMKENIP; // 0x58
	::UnityEngine::GameObject* PCJINJCDHEM; // 0x60
	::UnityEngine::GameObject* FLLDABIBKMH; // 0x68
	::JCDKDPFBJEG* EEMJOMCOJMK; // 0x70
	::UnityEngine::GameObject* CBMOKBGJJIK; // 0x78
	::UnityEngine::GameObject* FHBJFIEOMOC; // 0x80
	::UnityEngine::GameObject* HKNODNHGDNH; // 0x88
	::UnityEngine::GameObject* ECFMKCMHLOG; // 0x90
	::UnityEngine::RectTransform* HCJGIHPJIIK; // 0x98
	::UnityEngine::GameObject* CDKKFLCLNOP; // 0xA0
	::UnityEngine::GameObject* AAHBLGNONPM; // 0xA8
	::FBHGBBPGIDE* DPCJEIMLKBI; // 0xB0
	::UnityEngine::GameObject* GBFHJFAFJIB; // 0xB8
	::UnityEngine::GameObject* IEPNHKPGFBD; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODILGPMPAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CODILGPMPAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODILGPMPAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CODILGPMPAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
