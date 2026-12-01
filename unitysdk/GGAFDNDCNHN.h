#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIButtonPosHandler; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define GGAFDNDCNHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C634300)
#define GGAFDNDCNHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C634200)
#define GGAFDNDCNHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C633EF0)
#define GGAFDNDCNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6342F0)

inline static constexpr unsigned int GGAFDNDCNHN_TypeDefinitionIndex = 70521;

class GGAFDNDCNHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x18
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x30
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x38
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x40
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x48
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x50
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x58
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x60
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x68
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x70
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x78
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x80
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x88
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x90
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGAFDNDCNHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGAFDNDCNHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGAFDNDCNHN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGAFDNDCNHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
