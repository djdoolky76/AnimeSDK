#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BAJLGJJOGOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146E8400)
#define BAJLGJJOGOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146E8350)
#define BAJLGJJOGOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146E8190)
#define BAJLGJJOGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x146E83F0)

inline static constexpr unsigned int BAJLGJJOGOP_TypeDefinitionIndex = 42478;

class BAJLGJJOGOP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30
	::FBHGBBPGIDE* ONBEJFKDEBN; // 0x38
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJLGJJOGOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAJLGJJOGOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJLGJJOGOP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAJLGJJOGOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
