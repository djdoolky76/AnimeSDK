#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define IOMGALCBNDJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165A7C00)
#define IOMGALCBNDJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165A7AE0)
#define IOMGALCBNDJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165A77D0)
#define IOMGALCBNDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165A7BF0)

inline static constexpr unsigned int IOMGALCBNDJ_TypeDefinitionIndex = 94233;

class IOMGALCBNDJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x20
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x28
	::UnityEngine::Transform* DOFFJHONBOD; // 0x30
	::FBHGBBPGIDE* IPADACHJGMN; // 0x38
	::EBCLJGKEICM* JKEHFBCPHID; // 0x40
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x48
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x80
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMGALCBNDJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOMGALCBNDJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMGALCBNDJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOMGALCBNDJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
