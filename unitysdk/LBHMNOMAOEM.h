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

#define LBHMNOMAOEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183B6C20)
#define LBHMNOMAOEM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183B6B00)
#define LBHMNOMAOEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183B6850)
#define LBHMNOMAOEM__CTOR_OFFSET UNITYSDK_OFFSET(0x183B6C10)

inline static constexpr unsigned int LBHMNOMAOEM_TypeDefinitionIndex = 62821;

class LBHMNOMAOEM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IPADACHJGMN; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x38
	::EBCLJGKEICM* JKEHFBCPHID; // 0x40
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x48
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x50
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x58
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHMNOMAOEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBHMNOMAOEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBHMNOMAOEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHMNOMAOEM_OOMHGIGLFKE_OFFSET))(this);
	}
};
