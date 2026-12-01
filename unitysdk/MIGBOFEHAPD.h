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

#define MIGBOFEHAPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D9FCEE0)
#define MIGBOFEHAPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D9FCDC0)
#define MIGBOFEHAPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D9FCB10)
#define MIGBOFEHAPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FCED0)

inline static constexpr unsigned int MIGBOFEHAPD_TypeDefinitionIndex = 78471;

class MIGBOFEHAPD : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x38
	::UnityEngine::Transform* DOFFJHONBOD; // 0x40
	::FBHGBBPGIDE* IPADACHJGMN; // 0x48
	::EBCLJGKEICM* JKEHFBCPHID; // 0x50
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGBOFEHAPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGBOFEHAPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGBOFEHAPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGBOFEHAPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
