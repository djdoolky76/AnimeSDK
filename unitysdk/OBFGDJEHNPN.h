#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OBFGDJEHNPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1488BD70)
#define OBFGDJEHNPN_INKILOEAJHH_OFFSET UNITYSDK_OFFSET(0x1488BB70)
#define OBFGDJEHNPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1488BCC0)
#define OBFGDJEHNPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1488B990)
#define OBFGDJEHNPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1488BD60)

inline static constexpr unsigned int OBFGDJEHNPN_TypeDefinitionIndex = 62682;

class OBFGDJEHNPN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NGCEPBDLLCA; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* KCPDAAMGKFE; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UnityEngine::GameObject* AMCAHNFAILH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IPPDCJBKMML; // 0x40
	::UnityEngine::GameObject* KIFKPNFBGHC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFGDJEHNPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBFGDJEHNPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFGDJEHNPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* INKILOEAJHH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBFGDJEHNPN_INKILOEAJHH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBFGDJEHNPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
