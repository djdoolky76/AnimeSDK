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

#define DPGIAOAEFPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161DD590)
#define DPGIAOAEFPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161DD470)
#define DPGIAOAEFPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161DD1C0)
#define DPGIAOAEFPM__CTOR_OFFSET UNITYSDK_OFFSET(0x161DD580)

inline static constexpr unsigned int DPGIAOAEFPM_TypeDefinitionIndex = 76533;

class DPGIAOAEFPM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x28
	::FBHGBBPGIDE* IPADACHJGMN; // 0x30
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x38
	::EBCLJGKEICM* JKEHFBCPHID; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x50
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGIAOAEFPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPGIAOAEFPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPGIAOAEFPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGIAOAEFPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
