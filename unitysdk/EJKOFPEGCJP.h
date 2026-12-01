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

#define EJKOFPEGCJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1620E3A0)
#define EJKOFPEGCJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1620E2A0)
#define EJKOFPEGCJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1620DF90)
#define EJKOFPEGCJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1620E390)

inline static constexpr unsigned int EJKOFPEGCJP_TypeDefinitionIndex = 60032;

class EJKOFPEGCJP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x18
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x20
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x28
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x30
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x38
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x58
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x60
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x68
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x70
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x78
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x80
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x88
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x90
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKOFPEGCJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJKOFPEGCJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKOFPEGCJP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJKOFPEGCJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
