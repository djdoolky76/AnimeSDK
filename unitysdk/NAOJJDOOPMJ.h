#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIButtonPosHandler; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define NAOJJDOOPMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B1DE610)
#define NAOJJDOOPMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B1DE4E0)
#define NAOJJDOOPMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B1DE190)
#define NAOJJDOOPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1DE600)

inline static constexpr unsigned int NAOJJDOOPMJ_TypeDefinitionIndex = 88446;

class NAOJJDOOPMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x28
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x40
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x48
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x50
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x58
	::EBCLJGKEICM* JKEHFBCPHID; // 0x60
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x68
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x80
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x88
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x90
	::FBHGBBPGIDE* IPADACHJGMN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJJDOOPMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAOJJDOOPMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJJDOOPMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAOJJDOOPMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
