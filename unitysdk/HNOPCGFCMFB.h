#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIButtonPosHandler; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HNOPCGFCMFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD00C320)
#define HNOPCGFCMFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD00C1E0)
#define HNOPCGFCMFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD00BEE0)
#define HNOPCGFCMFB__CTOR_OFFSET UNITYSDK_OFFSET(0xD00C310)

inline static constexpr unsigned int HNOPCGFCMFB_TypeDefinitionIndex = 77337;

class HNOPCGFCMFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x18
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x20
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x28
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x30
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x38
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x40
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x48
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x70
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x78
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x80
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x88
	::UnityEngine::Animation* NENAKEFNIAO; // 0x90
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0x98
	::UnityEngine::Animation* ILMBBAJJKMH; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOPCGFCMFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNOPCGFCMFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNOPCGFCMFB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNOPCGFCMFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
