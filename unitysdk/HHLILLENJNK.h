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

#define HHLILLENJNK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173E6620)
#define HHLILLENJNK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173E6500)
#define HHLILLENJNK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173E6250)
#define HHLILLENJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x173E6610)

inline static constexpr unsigned int HHLILLENJNK_TypeDefinitionIndex = 95202;

class HHLILLENJNK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x18
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::EBCLJGKEICM* JKEHFBCPHID; // 0x58
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::FBHGBBPGIDE* IPADACHJGMN; // 0x70
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLILLENJNK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHLILLENJNK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHLILLENJNK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLILLENJNK_OOMHGIGLFKE_OFFSET))(this);
	}
};
