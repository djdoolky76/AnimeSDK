#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define OMLFKFAJHMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19583ED0)
#define OMLFKFAJHMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19583DB0)
#define OMLFKFAJHMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19583AA0)
#define OMLFKFAJHMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19583EC0)

inline static constexpr unsigned int OMLFKFAJHMG_TypeDefinitionIndex = 50107;

class OMLFKFAJHMG : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x30
	::EBCLJGKEICM* JKEHFBCPHID; // 0x38
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x40
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x48
	::FBHGBBPGIDE* IPADACHJGMN; // 0x50
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x80
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLFKFAJHMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMLFKFAJHMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMLFKFAJHMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLFKFAJHMG_OOMHGIGLFKE_OFFSET))(this);
	}
};
