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

#define CHHKNLCDLLH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184A7B00)
#define CHHKNLCDLLH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184A79E0)
#define CHHKNLCDLLH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184A76D0)
#define CHHKNLCDLLH__CTOR_OFFSET UNITYSDK_OFFSET(0x184A7AF0)

inline static constexpr unsigned int CHHKNLCDLLH_TypeDefinitionIndex = 52903;

class CHHKNLCDLLH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOFFJHONBOD; // 0x18
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x20
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x28
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x30
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x38
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x40
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::EBCLJGKEICM* JKEHFBCPHID; // 0x78
	::FBHGBBPGIDE* IPADACHJGMN; // 0x80
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKNLCDLLH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHHKNLCDLLH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHKNLCDLLH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHHKNLCDLLH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
