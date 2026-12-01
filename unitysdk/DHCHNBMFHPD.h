#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DHCHNBMFHPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142FFA30)
#define DHCHNBMFHPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142FF960)
#define DHCHNBMFHPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142FF700)
#define DHCHNBMFHPD__CTOR_OFFSET UNITYSDK_OFFSET(0x142FFA20)

inline static constexpr unsigned int DHCHNBMFHPD_TypeDefinitionIndex = 69104;

class DHCHNBMFHPD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x18
	::UnityEngine::GameObject* EJCEFEFFDDI; // 0x20
	::UnityEngine::GameObject* HKIAGKDNHBP; // 0x28
	::UnityEngine::Transform* NADPCDKPEAJ; // 0x30
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x38
	::UnityEngine::GameObject* LNBMAOJEOJH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x48
	::FBHGBBPGIDE* PGEMLIMIPFD; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NFKHNGHOCID; // 0x58
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x60
	::UnityEngine::GameObject* GKEFNDJBNIO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHNBMFHPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHCHNBMFHPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHCHNBMFHPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCHNBMFHPD_OOMHGIGLFKE_OFFSET))(this);
	}
};
