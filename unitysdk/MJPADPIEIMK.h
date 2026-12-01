#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MJPADPIEIMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1567DA90)
#define MJPADPIEIMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1567D9E0)
#define MJPADPIEIMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1567D830)
#define MJPADPIEIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1567DA80)

inline static constexpr unsigned int MJPADPIEIMK_TypeDefinitionIndex = 93323;

class MJPADPIEIMK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::MonoUITableScrollV2* DPOIBGFFKIK; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJPADPIEIMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJPADPIEIMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJPADPIEIMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJPADPIEIMK_OOMHGIGLFKE_OFFSET))(this);
	}
};
