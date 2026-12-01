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

#define EADHMGPLGAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE9D190)
#define EADHMGPLGAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE9D070)
#define EADHMGPLGAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE9CD60)
#define EADHMGPLGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE9D180)

inline static constexpr unsigned int EADHMGPLGAH_TypeDefinitionIndex = 70619;

class EADHMGPLGAH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x28
	::FBHGBBPGIDE* IPADACHJGMN; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x40
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x68
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x70
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x78
	::EBCLJGKEICM* JKEHFBCPHID; // 0x80
	::UnityEngine::Transform* DOFFJHONBOD; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADHMGPLGAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EADHMGPLGAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EADHMGPLGAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADHMGPLGAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
