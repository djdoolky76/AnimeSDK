#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define BFKJMEOOILJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C808B0)
#define BFKJMEOOILJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C807E0)
#define BFKJMEOOILJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C80530)
#define BFKJMEOOILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C808A0)

inline static constexpr unsigned int BFKJMEOOILJ_TypeDefinitionIndex = 43132;

class BFKJMEOOILJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MFIFCHLPIKM; // 0x18
	::UnityEngine::GameObject* EBMCKEFAABI; // 0x20
	::UnityEngine::GameObject* MMANGLAMBMC; // 0x28
	::FBHGBBPGIDE* KEHCPLCCONO; // 0x30
	::UnityEngine::RectTransform* AGCPPFFKNOA; // 0x38
	::UnityEngine::GameObject* OLCDOMPALLI; // 0x40
	::UnityEngine::GameObject* BOOILPPHLLA; // 0x48
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x50
	::JCDKDPFBJEG* MDKEHNLHNNF; // 0x58
	::UnityEngine::GameObject* JNHAPIDGGLP; // 0x60
	::UnityEngine::RectTransform* MPCODKIMFOL; // 0x68
	::JCDKDPFBJEG* BODJFICNIDD; // 0x70
	::FBHGBBPGIDE* BBNNMINJHCA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKJMEOOILJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFKJMEOOILJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFKJMEOOILJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKJMEOOILJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
