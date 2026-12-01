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

#define CBDLAGNFLFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AA8FE0)
#define CBDLAGNFLFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AA8EE0)
#define CBDLAGNFLFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AA8BB0)
#define CBDLAGNFLFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA8FD0)

inline static constexpr unsigned int CBDLAGNFLFL_TypeDefinitionIndex = 61830;

class CBDLAGNFLFL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x18
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x20
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x28
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x30
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x38
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x40
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x48
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x50
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x58
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x60
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x68
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x70
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x78
	::UnityEngine::Transform* DOFFJHONBOD; // 0x80
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x88
	::UnityEngine::RectTransform* KGKDJMHPFMJ; // 0x90
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x98
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDLAGNFLFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBDLAGNFLFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDLAGNFLFL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBDLAGNFLFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
