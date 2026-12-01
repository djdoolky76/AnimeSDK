#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PMBADDOBFOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA8C970)
#define PMBADDOBFOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CA8C8C0)
#define PMBADDOBFOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA8C730)
#define PMBADDOBFOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA8C960)

inline static constexpr unsigned int PMBADDOBFOE_TypeDefinitionIndex = 83147;

class PMBADDOBFOE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::UI::Extension::UITabButton* KNKBEOMILFJ; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBADDOBFOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMBADDOBFOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMBADDOBFOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBADDOBFOE_OOMHGIGLFKE_OFFSET))(this);
	}
};
