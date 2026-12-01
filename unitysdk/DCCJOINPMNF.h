#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DCCJOINPMNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1325CC90)
#define DCCJOINPMNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1325CB70)
#define DCCJOINPMNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1325C8C0)
#define DCCJOINPMNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1325CC80)

inline static constexpr unsigned int DCCJOINPMNF_TypeDefinitionIndex = 42327;

class DCCJOINPMNF : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::FBHGBBPGIDE* IPADACHJGMN; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x50
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x58
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x60
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x68
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCJOINPMNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCCJOINPMNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCJOINPMNF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCCJOINPMNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
