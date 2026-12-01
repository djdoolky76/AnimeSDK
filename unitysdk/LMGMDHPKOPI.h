#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIColorCollection; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LMGMDHPKOPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFCF430)
#define LMGMDHPKOPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFCF3A0)
#define LMGMDHPKOPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCF190)
#define LMGMDHPKOPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCF420)

inline static constexpr unsigned int LMGMDHPKOPI_TypeDefinitionIndex = 65629;

class LMGMDHPKOPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HKBMGCPELCI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* EJEKMPMAIID; // 0x20
	::FBHGBBPGIDE* EOFFMMHJDDL; // 0x28
	::JCDKDPFBJEG* MGKDAGIONJH; // 0x30
	::MoleMole::MonoUIColorCollection* AHIBLGGLEFI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MMAEEKPNILC; // 0x40
	::MoleMole::MonoUIColorCollection* ILCOIMJCGKP; // 0x48
	::MoleMole::MonoUIColorCollection* OEOCKHBIFLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGMDHPKOPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMGMDHPKOPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMGMDHPKOPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMGMDHPKOPI_OOMHGIGLFKE_OFFSET))(this);
	}
};
