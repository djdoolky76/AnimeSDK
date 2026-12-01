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

#define EECFHIICDDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C597940)
#define EECFHIICDDK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C597820)
#define EECFHIICDDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C597510)
#define EECFHIICDDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C597930)

inline static constexpr unsigned int EECFHIICDDK_TypeDefinitionIndex = 83379;

class EECFHIICDDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::FBHGBBPGIDE* IPADACHJGMN; // 0x28
	::UnityEngine::RectTransform* CJMBMKBICEG; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x40
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x48
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x70
	::EBCLJGKEICM* JKEHFBCPHID; // 0x78
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x80
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECFHIICDDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EECFHIICDDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EECFHIICDDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EECFHIICDDK_OOMHGIGLFKE_OFFSET))(this);
	}
};
