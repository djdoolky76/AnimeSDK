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

#define FIBJADACCLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1349AA00)
#define FIBJADACCLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1349A890)
#define FIBJADACCLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1349A520)
#define FIBJADACCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1349A9F0)

inline static constexpr unsigned int FIBJADACCLK_TypeDefinitionIndex = 96777;

class FIBJADACCLK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOFFJHONBOD; // 0x18
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x20
	::UnityEngine::RectTransform* OKLJMHCBFED; // 0x28
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x30
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x38
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x40
	::UnityEngine::RectTransform* LFHIICJGANA; // 0x48
	::FBHGBBPGIDE* KIJEFMFJNJL; // 0x50
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x58
	::FBHGBBPGIDE* JAIBAMMICKD; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::FBHGBBPGIDE* OKKLCAOKEBK; // 0x70
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x90
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBJADACCLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIBJADACCLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIBJADACCLK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIBJADACCLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
