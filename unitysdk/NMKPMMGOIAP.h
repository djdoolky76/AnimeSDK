#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMKPMMGOIAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xE54F490)
#define NMKPMMGOIAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xE54F400)
#define NMKPMMGOIAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xE54F260)
#define NMKPMMGOIAP__CTOR_OFFSET UNITYSDK_OFFSET(0xE54F480)

inline static constexpr unsigned int NMKPMMGOIAP_TypeDefinitionIndex = 56115;

class NMKPMMGOIAP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IPLPOMFJEAL; // 0x20
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKPMMGOIAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMKPMMGOIAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKPMMGOIAP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMKPMMGOIAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
