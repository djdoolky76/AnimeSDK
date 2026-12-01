#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CHEDPFMFJHC_GFEOFDAAGIO_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x18F5F340)
#define CHEDPFMFJHC_GFEOFDAAGIO_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x18F5F350)
#define CHEDPFMFJHC_GFEOFDAAGIO_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x18F5F310)
#define CHEDPFMFJHC_GFEOFDAAGIO_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x18F5F330)
#define CHEDPFMFJHC_GFEOFDAAGIO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x18F5F320)
#define CHEDPFMFJHC_GFEOFDAAGIO_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x18F5F300)
#define CHEDPFMFJHC_GFEOFDAAGIO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18F5F0C0)
#define CHEDPFMFJHC_GFEOFDAAGIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F5EF50)
#define CHEDPFMFJHC_GFEOFDAAGIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5F270)

inline static constexpr unsigned int CHEDPFMFJHC_GFEOFDAAGIO_TypeDefinitionIndex = 56774;

class CHEDPFMFJHC_GFEOFDAAGIO : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* HJKFOJOBODK; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	// static const ::System::String* JJGBHLBIKHB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28
	::EBCLJGKEICM* _CFAFLNBLJHP_k__BackingField; // 0x30
	::UnityEngine::GameObject* _PEFBOFKKEOK_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void MFCFCAGPMMC(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_PBHNDPLMOKE_OFFSET))(this);
	}

	::EBCLJGKEICM* KPMFACPBMAO()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_KPMFACPBMAO_OFFSET))(this);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDPFMFJHC_GFEOFDAAGIO_EHEHGHPFDPO_OFFSET))(this);
	}
};
