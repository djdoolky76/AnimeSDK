#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MEBDNLGIIDI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DC5F20)
#define MEBDNLGIIDI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DC5E20)
#define MEBDNLGIIDI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DC5B70)
#define MEBDNLGIIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC5F10)

inline static constexpr unsigned int MEBDNLGIIDI_TypeDefinitionIndex = 78462;

class MEBDNLGIIDI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x18
	::EBCLJGKEICM* JOKCMLELMAD; // 0x20
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x38
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x40
	::MonoUITableScrollV2* OFAAIELENHE; // 0x48
	::JCDKDPFBJEG* MDBKAPMJEML; // 0x50
	::EBCLJGKEICM* HNFLLDHAGBM; // 0x58
	::EBCLJGKEICM* DJOJIILBICL; // 0x60
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x68
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBDNLGIIDI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEBDNLGIIDI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBDNLGIIDI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEBDNLGIIDI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
