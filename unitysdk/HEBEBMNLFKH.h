#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HEBEBMNLFKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173D0D00)
#define HEBEBMNLFKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173D0B90)
#define HEBEBMNLFKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173D0840)
#define HEBEBMNLFKH__CTOR_OFFSET UNITYSDK_OFFSET(0x173D0CF0)

inline static constexpr unsigned int HEBEBMNLFKH_TypeDefinitionIndex = 69992;

class HEBEBMNLFKH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IKMFPGNLFHG; // 0x18
	::FBHGBBPGIDE* DIAPFODPIOK; // 0x20
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::MoleMole::MonoGamepadSelectable* CGHCKGDBPKF; // 0x38
	::FBHGBBPGIDE* MJGICJCJDPP; // 0x40
	::UnityEngine::RectTransform* HPIJLFIEGKP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBKFCBINCFJ; // 0x50
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x58
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x60
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x68
	::UnityEngine::RectTransform* PIALFKGAKHD; // 0x70
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x78
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x80
	::JCDKDPFBJEG* EFJAKFFLIFN; // 0x88
	::UnityEngine::Transform* PMGIEEMJHIM; // 0x90
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBEBMNLFKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEBEBMNLFKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEBEBMNLFKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBEBMNLFKH_OOMHGIGLFKE_OFFSET))(this);
	}
};
