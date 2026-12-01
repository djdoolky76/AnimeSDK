#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }

#define ONABBKDEHNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B881620)
#define ONABBKDEHNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B881550)
#define ONABBKDEHNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8812A0)
#define ONABBKDEHNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B881610)

inline static constexpr unsigned int ONABBKDEHNN_TypeDefinitionIndex = 79496;

class ONABBKDEHNN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::UnityEngine::GameObject* FIMPKDEOMCM; // 0x20
	::FBHGBBPGIDE* DENONNCELMM; // 0x28
	::MoleMole::NotificationBadgeEx* OBCMEBMAAGK; // 0x30
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x38
	::EBCLJGKEICM* JBBDIFFCNGC; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::UnityEngine::GameObject* GPKBOPBPCKM; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x60
	::EBCLJGKEICM* MMCLJFAMKGI; // 0x68
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x70
	::UnityEngine::GameObject* NPLLPFJBDOO; // 0x78
	::UnityEngine::GameObject* KPFIAAMDEMH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONABBKDEHNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONABBKDEHNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONABBKDEHNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONABBKDEHNN_OOMHGIGLFKE_OFFSET))(this);
	}
};
