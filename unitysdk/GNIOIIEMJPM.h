#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GNIOIIEMJPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1789B400)
#define GNIOIIEMJPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1789B310)
#define GNIOIIEMJPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1789B1A0)
#define GNIOIIEMJPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1789B3F0)

inline static constexpr unsigned int GNIOIIEMJPM_TypeDefinitionIndex = 79816;

class GNIOIIEMJPM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ADLMACIBGLN; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIOIIEMJPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNIOIIEMJPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNIOIIEMJPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNIOIIEMJPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
