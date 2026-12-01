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

#define ICKEPDPCMDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A43640)
#define ICKEPDPCMDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A43520)
#define ICKEPDPCMDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A43270)
#define ICKEPDPCMDG__CTOR_OFFSET UNITYSDK_OFFSET(0x20A43630)

inline static constexpr unsigned int ICKEPDPCMDG_TypeDefinitionIndex = 98945;

class ICKEPDPCMDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x18
	::EBCLJGKEICM* JKEHFBCPHID; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x30
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::FBHGBBPGIDE* IPADACHJGMN; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::UnityEngine::Transform* DOFFJHONBOD; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x68
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKEPDPCMDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICKEPDPCMDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKEPDPCMDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICKEPDPCMDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
