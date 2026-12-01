#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GPEHOGJDNLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14609100)
#define GPEHOGJDNLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14608FE0)
#define GPEHOGJDNLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14608D40)
#define GPEHOGJDNLC__CTOR_OFFSET UNITYSDK_OFFSET(0x146090F0)

inline static constexpr unsigned int GPEHOGJDNLC_TypeDefinitionIndex = 43064;

class GPEHOGJDNLC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::FBHGBBPGIDE* IPADACHJGMN; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x38
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHOGJDNLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPEHOGJDNLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPEHOGJDNLC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPEHOGJDNLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
