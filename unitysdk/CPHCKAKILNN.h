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

#define CPHCKAKILNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132549D0)
#define CPHCKAKILNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132548B0)
#define CPHCKAKILNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13254600)
#define CPHCKAKILNN__CTOR_OFFSET UNITYSDK_OFFSET(0x132549C0)

inline static constexpr unsigned int CPHCKAKILNN_TypeDefinitionIndex = 48011;

class CPHCKAKILNN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x18
	::FBHGBBPGIDE* IPADACHJGMN; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x50
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x58
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x60
	::EBCLJGKEICM* JKEHFBCPHID; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHCKAKILNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPHCKAKILNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHCKAKILNN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPHCKAKILNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
