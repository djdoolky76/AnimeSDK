#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICFGDMLBKBD_LMIOMNCAJPN_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x1C730E20)
#define ICFGDMLBKBD_LMIOMNCAJPN_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1C730E40)
#define ICFGDMLBKBD_LMIOMNCAJPN_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1C730E30)
#define ICFGDMLBKBD_LMIOMNCAJPN_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1C730E50)
#define ICFGDMLBKBD_LMIOMNCAJPN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1C730C50)
#define ICFGDMLBKBD_LMIOMNCAJPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C730B00)
#define ICFGDMLBKBD_LMIOMNCAJPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C730D90)

inline static constexpr unsigned int ICFGDMLBKBD_LMIOMNCAJPN_TypeDefinitionIndex = 53284;

class ICFGDMLBKBD_LMIOMNCAJPN : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFGDMLBKBD_LMIOMNCAJPN_PBHNDPLMOKE_OFFSET))(this);
	}
};
