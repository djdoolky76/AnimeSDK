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
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLNLFFNCBPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15201270)
#define GLNLFFNCBPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15201000)
#define GLNLFFNCBPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15200BB0)
#define GLNLFFNCBPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15201260)

inline static constexpr unsigned int GLNLFFNCBPD_TypeDefinitionIndex = 71739;

class GLNLFFNCBPD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::FBHGBBPGIDE* OKLJMHCBFED; // 0x28
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x30
	::FBHGBBPGIDE* CCCDEFDCGPO; // 0x38
	::FBHGBBPGIDE* HFJDKPDABDI; // 0x40
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x48
	::UnityEngine::RectTransform* LFOKHEHKMGA; // 0x50
	::UnityEngine::RectTransform* KKDJNJDHJDJ; // 0x58
	::FBHGBBPGIDE* KLHNKMNPOEE; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::FBHGBBPGIDE* LDLCKMBBFCA; // 0x78
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x80
	::FBHGBBPGIDE* IGFEOFPKNFB; // 0x88
	::FBHGBBPGIDE* OPBCBOKLKGL; // 0x90
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0xA0
	::UIControllerExtensionData* KHIFEGNFIBE; // 0xA8
	::FBHGBBPGIDE* BLHJACNCBGC; // 0xB0
	::FBHGBBPGIDE* PPMLJDBPEOP; // 0xB8
	::UnityEngine::Transform* DOFFJHONBOD; // 0xC0
	::FBHGBBPGIDE* LGIDGEEJAAM; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNLFFNCBPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLNLFFNCBPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNLFFNCBPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLNLFFNCBPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
