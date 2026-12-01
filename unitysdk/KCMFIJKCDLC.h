#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class MonoSurfButton; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCMFIJKCDLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E5AD50)
#define KCMFIJKCDLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E5AAE0)
#define KCMFIJKCDLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E5A660)
#define KCMFIJKCDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E5AD40)

inline static constexpr unsigned int KCMFIJKCDLC_TypeDefinitionIndex = 73266;

class KCMFIJKCDLC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OPBCBOKLKGL; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x28
	::FBHGBBPGIDE* LGIDGEEJAAM; // 0x30
	::FBHGBBPGIDE* BLHJACNCBGC; // 0x38
	::FBHGBBPGIDE* PPMLJDBPEOP; // 0x40
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x48
	::FBHGBBPGIDE* CCCDEFDCGPO; // 0x50
	::FBHGBBPGIDE* LDLCKMBBFCA; // 0x58
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x60
	::UnityEngine::Transform* CEMEGGMLBCB; // 0x68
	::MoleMole::MonoSurfButton* PIODEHKDHJD; // 0x70
	::FBHGBBPGIDE* IGFEOFPKNFB; // 0x78
	::UnityEngine::Transform* DOFFJHONBOD; // 0x80
	::FBHGBBPGIDE* HFJDKPDABDI; // 0x88
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x90
	::FBHGBBPGIDE* OKLJMHCBFED; // 0x98
	::EBCLJGKEICM* LCFMKFKKGOE; // 0xA0
	::UnityEngine::RectTransform* LFOKHEHKMGA; // 0xA8
	::UIControllerExtensionData* KHIFEGNFIBE; // 0xB0
	::UnityEngine::RectTransform* KKDJNJDHJDJ; // 0xB8
	::FBHGBBPGIDE* KLHNKMNPOEE; // 0xC0
	::FBHGBBPGIDE* BMMOEABFFDP; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0xD0
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMFIJKCDLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCMFIJKCDLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCMFIJKCDLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMFIJKCDLC_OOMHGIGLFKE_OFFSET))(this);
	}
};
