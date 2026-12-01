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

#define EHEFBJAOIAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B842F0)
#define EHEFBJAOIAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B841F0)
#define EHEFBJAOIAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B83EC0)
#define EHEFBJAOIAK__CTOR_OFFSET UNITYSDK_OFFSET(0x19B842E0)

inline static constexpr unsigned int EHEFBJAOIAK_TypeDefinitionIndex = 79591;

class EHEFBJAOIAK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x18
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x30
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x38
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x40
	::UnityEngine::RectTransform* KGKDJMHPFMJ; // 0x48
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x60
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x68
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x70
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x78
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x80
	::UnityEngine::Transform* DOFFJHONBOD; // 0x88
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x90
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x98
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEFBJAOIAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHEFBJAOIAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHEFBJAOIAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHEFBJAOIAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
