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

#define GNCMICGFGHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BAACC0)
#define GNCMICGFGHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BAABA0)
#define GNCMICGFGHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BAA890)
#define GNCMICGFGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BAACB0)

inline static constexpr unsigned int GNCMICGFGHL_TypeDefinitionIndex = 49205;

class GNCMICGFGHL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::UnityEngine::Transform* DOFFJHONBOD; // 0x30
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x48
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x50
	::FBHGBBPGIDE* IPADACHJGMN; // 0x58
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x60
	::EBCLJGKEICM* JKEHFBCPHID; // 0x68
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x70
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x78
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x80
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCMICGFGHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCMICGFGHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNCMICGFGHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCMICGFGHL_OOMHGIGLFKE_OFFSET))(this);
	}
};
