#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define HLIGKCPDHPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BFE6F0)
#define HLIGKCPDHPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BFE5F0)
#define HLIGKCPDHPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BFE330)
#define HLIGKCPDHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BFE6E0)

inline static constexpr unsigned int HLIGKCPDHPO_TypeDefinitionIndex = 94462;

class HLIGKCPDHPO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPBEPMLIILN; // 0x18
	::FBHGBBPGIDE* EGFCOHNOFNP; // 0x20
	::UnityEngine::GameObject* GPKBOPBPCKM; // 0x28
	::MoleMole::NotificationBadgeEx* OBCMEBMAAGK; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x40
	::UnityEngine::GameObject* KPFIAAMDEMH; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50
	::FBHGBBPGIDE* DENONNCELMM; // 0x58
	::UnityEngine::RectTransform* FBDHJNOCFDJ; // 0x60
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x68
	::UnityEngine::GameObject* NPLLPFJBDOO; // 0x70
	::UnityEngine::GameObject* FOJBCHAGAMN; // 0x78
	::UnityEngine::GameObject* FIMPKDEOMCM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIGKCPDHPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLIGKCPDHPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIGKCPDHPO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLIGKCPDHPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
