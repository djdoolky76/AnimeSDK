#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GIIFIEBLOFB_GKHELNNJNMK_BHCKDNPFABO_OFFSET UNITYSDK_OFFSET(0x16843610)
#define GIIFIEBLOFB_GKHELNNJNMK_EHEHGHPFDPO_OFFSET UNITYSDK_OFFSET(0x168435D0)
#define GIIFIEBLOFB_GKHELNNJNMK_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x16843600)
#define GIIFIEBLOFB_GKHELNNJNMK_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x168435E0)
#define GIIFIEBLOFB_GKHELNNJNMK_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x16843620)
#define GIIFIEBLOFB_GKHELNNJNMK_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x168435F0)
#define GIIFIEBLOFB_GKHELNNJNMK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16843390)
#define GIIFIEBLOFB_GKHELNNJNMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16843220)
#define GIIFIEBLOFB_GKHELNNJNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16843540)

inline static constexpr unsigned int GIIFIEBLOFB_GKHELNNJNMK_TypeDefinitionIndex = 86164;

class GIIFIEBLOFB_GKHELNNJNMK : public ::IINNDLHGEAO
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
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::GameObject* EHEHGHPFDPO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_EHEHGHPFDPO_OFFSET))(this);
	}

	::EBCLJGKEICM* KPMFACPBMAO()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_KPMFACPBMAO_OFFSET))(this);
	}

	::System::Void MFCFCAGPMMC(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BHCKDNPFABO(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_BHCKDNPFABO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIFIEBLOFB_GKHELNNJNMK_LKCAOAIGCEE_OFFSET))(this);
	}
};
