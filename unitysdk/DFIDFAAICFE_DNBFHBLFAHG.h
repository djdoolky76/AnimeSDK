#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DFIDFAAICFE_DNBFHBLFAHG_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x15BA7720)
#define DFIDFAAICFE_DNBFHBLFAHG_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x15BA7710)
#define DFIDFAAICFE_DNBFHBLFAHG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x15BA7700)
#define DFIDFAAICFE_DNBFHBLFAHG_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x15BA76E0)
#define DFIDFAAICFE_DNBFHBLFAHG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x15BA76D0)
#define DFIDFAAICFE_DNBFHBLFAHG_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x15BA76F0)
#define DFIDFAAICFE_DNBFHBLFAHG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15BA7490)
#define DFIDFAAICFE_DNBFHBLFAHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BA7320)
#define DFIDFAAICFE_DNBFHBLFAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA7640)

inline static constexpr unsigned int DFIDFAAICFE_DNBFHBLFAHG_TypeDefinitionIndex = 89794;

class DFIDFAAICFE_DNBFHBLFAHG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* HJKFOJOBODK; // 0x0
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	// static const ::System::String* JJGBHLBIKHB; // 0x0
	::EBCLJGKEICM* _CFAFLNBLJHP_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30
	::UnityEngine::GameObject* _PEFBOFKKEOK_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_LKCAOAIGCEE_OFFSET))(this);
	}

	::EBCLJGKEICM* KPMFACPBMAO()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_KPMFACPBMAO_OFFSET))(this);
	}

	::System::Void MFCFCAGPMMC(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_EHEHGHPFDPO_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DFIDFAAICFE_DNBFHBLFAHG_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}
};
