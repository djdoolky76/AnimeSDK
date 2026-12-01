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

#define KNEMJGBLCGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B81BC0)
#define KNEMJGBLCGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B81AA0)
#define KNEMJGBLCGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B81800)
#define KNEMJGBLCGF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B81BB0)

inline static constexpr unsigned int KNEMJGBLCGF_TypeDefinitionIndex = 54288;

class KNEMJGBLCGF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::FBHGBBPGIDE* IPADACHJGMN; // 0x58
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x60
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEMJGBLCGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNEMJGBLCGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEMJGBLCGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNEMJGBLCGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
