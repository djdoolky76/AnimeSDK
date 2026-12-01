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

#define FHIMOIHAADC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1734E8E0)
#define FHIMOIHAADC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1734E7C0)
#define FHIMOIHAADC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1734E510)
#define FHIMOIHAADC__CTOR_OFFSET UNITYSDK_OFFSET(0x1734E8D0)

inline static constexpr unsigned int FHIMOIHAADC_TypeDefinitionIndex = 73491;

class FHIMOIHAADC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x20
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x28
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x30
	::EBCLJGKEICM* JKEHFBCPHID; // 0x38
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x40
	::FBHGBBPGIDE* IPADACHJGMN; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x58
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x60
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x68
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x70
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMOIHAADC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIMOIHAADC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIMOIHAADC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIMOIHAADC_OOMHGIGLFKE_OFFSET))(this);
	}
};
