#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define FFGOLDHGBJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17752E10)
#define FFGOLDHGBJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17752CB0)
#define FFGOLDHGBJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177529D0)
#define FFGOLDHGBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x17752E00)

inline static constexpr unsigned int FFGOLDHGBJL_TypeDefinitionIndex = 63465;

class FFGOLDHGBJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x18
	::UnityEngine::Animation* CJMBMKBICEG; // 0x20
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::EBCLJGKEICM* JKEHFBCPHID; // 0x38
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x58
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x60
	::UnityEngine::Animation* MPKHNJGJCNM; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x78
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x80
	::FBHGBBPGIDE* IPADACHJGMN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOLDHGBJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFGOLDHGBJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFGOLDHGBJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGOLDHGBJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
