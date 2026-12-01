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

#define EBGADKBJMEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14665C40)
#define EBGADKBJMEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14665B20)
#define EBGADKBJMEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14665870)
#define EBGADKBJMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x14665C30)

inline static constexpr unsigned int EBGADKBJMEH_TypeDefinitionIndex = 39687;

class EBGADKBJMEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x20
	::EBCLJGKEICM* JKEHFBCPHID; // 0x28
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::FBHGBBPGIDE* IPADACHJGMN; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x70
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGADKBJMEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBGADKBJMEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBGADKBJMEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGADKBJMEH_OOMHGIGLFKE_OFFSET))(this);
	}
};
