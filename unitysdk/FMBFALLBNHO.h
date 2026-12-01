#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FMBFALLBNHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EA73D0)
#define FMBFALLBNHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EA7340)
#define FMBFALLBNHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EA7190)
#define FMBFALLBNHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA73C0)

inline static constexpr unsigned int FMBFALLBNHO_TypeDefinitionIndex = 97153;

class FMBFALLBNHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HBDLLADEJEP; // 0x18
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x28
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMBFALLBNHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMBFALLBNHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMBFALLBNHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMBFALLBNHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
