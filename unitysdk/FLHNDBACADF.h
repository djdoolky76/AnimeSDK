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

#define FLHNDBACADF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BD2900)
#define FLHNDBACADF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BD27E0)
#define FLHNDBACADF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BD2530)
#define FLHNDBACADF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD28F0)

inline static constexpr unsigned int FLHNDBACADF_TypeDefinitionIndex = 59663;

class FLHNDBACADF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JKEHFBCPHID; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x38
	::FBHGBBPGIDE* IPADACHJGMN; // 0x40
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x48
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x50
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x58
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x70
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHNDBACADF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLHNDBACADF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLHNDBACADF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHNDBACADF_OOMHGIGLFKE_OFFSET))(this);
	}
};
