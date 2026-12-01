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

#define AALHPHBGKDI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A5D010)
#define AALHPHBGKDI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A5CF10)
#define AALHPHBGKDI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A5CC00)
#define AALHPHBGKDI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5D000)

inline static constexpr unsigned int AALHPHBGKDI_TypeDefinitionIndex = 81933;

class AALHPHBGKDI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x18
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x20
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x28
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x30
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x38
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x40
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x48
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x50
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x58
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x60
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x68
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x70
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x78
	::UnityEngine::Transform* DOFFJHONBOD; // 0x80
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x88
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x90
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALHPHBGKDI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AALHPHBGKDI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALHPHBGKDI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AALHPHBGKDI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
