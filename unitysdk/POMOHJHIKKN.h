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

#define POMOHJHIKKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1B5D20)
#define POMOHJHIKKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C1B5C20)
#define POMOHJHIKKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C1B5910)
#define POMOHJHIKKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5D10)

inline static constexpr unsigned int POMOHJHIKKN_TypeDefinitionIndex = 50815;

class POMOHJHIKKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x18
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x20
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x28
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x30
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x38
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x40
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x48
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x50
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x58
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x60
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x68
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x70
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x78
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x80
	::UnityEngine::Transform* DOFFJHONBOD; // 0x88
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x90
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMOHJHIKKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POMOHJHIKKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POMOHJHIKKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMOHJHIKKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
