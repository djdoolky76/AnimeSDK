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

#define GDNGMJBHODB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x217567C0)
#define GDNGMJBHODB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x217566C0)
#define GDNGMJBHODB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21756390)
#define GDNGMJBHODB__CTOR_OFFSET UNITYSDK_OFFSET(0x217567B0)

inline static constexpr unsigned int GDNGMJBHODB_TypeDefinitionIndex = 98851;

class GDNGMJBHODB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x18
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x20
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x28
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x30
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x38
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x40
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x48
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UnityEngine::RectTransform* KGKDJMHPFMJ; // 0x70
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x78
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x80
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x88
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x90
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x98
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNGMJBHODB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDNGMJBHODB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDNGMJBHODB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNGMJBHODB_OOMHGIGLFKE_OFFSET))(this);
	}
};
