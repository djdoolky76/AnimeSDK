#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFJCNDKIHKO_JCONHEELKGH_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x15169360)
#define AFJCNDKIHKO_JCONHEELKGH_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x15169380)
#define AFJCNDKIHKO_JCONHEELKGH_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x15169390)
#define AFJCNDKIHKO_JCONHEELKGH_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x15169370)
#define AFJCNDKIHKO_JCONHEELKGH_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x15169340)
#define AFJCNDKIHKO_JCONHEELKGH_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x15169350)
#define AFJCNDKIHKO_JCONHEELKGH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15169100)
#define AFJCNDKIHKO_JCONHEELKGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15168F90)
#define AFJCNDKIHKO_JCONHEELKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x151692B0)

inline static constexpr unsigned int AFJCNDKIHKO_JCONHEELKGH_TypeDefinitionIndex = 83986;

class AFJCNDKIHKO_JCONHEELKGH : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_PBHNDPLMOKE_OFFSET))(this);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + AFJCNDKIHKO_JCONHEELKGH_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
