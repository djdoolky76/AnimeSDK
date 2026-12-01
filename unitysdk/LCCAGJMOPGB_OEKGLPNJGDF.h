#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIAutoBattleEquipIconWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LCCAGJMOPGB_OEKGLPNJGDF_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x13F28580)
#define LCCAGJMOPGB_OEKGLPNJGDF_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x13F28570)
#define LCCAGJMOPGB_OEKGLPNJGDF_NNAIKNNBMEB_OFFSET UNITYSDK_OFFSET(0x13F28550)
#define LCCAGJMOPGB_OEKGLPNJGDF_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13F28380)
#define LCCAGJMOPGB_OEKGLPNJGDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F28230)
#define LCCAGJMOPGB_OEKGLPNJGDF_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x13F28560)
#define LCCAGJMOPGB_OEKGLPNJGDF__CTOR_OFFSET UNITYSDK_OFFSET(0x13F284C0)

inline static constexpr unsigned int LCCAGJMOPGB_OEKGLPNJGDF_TypeDefinitionIndex = 44383;

class LCCAGJMOPGB_OEKGLPNJGDF : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* DNFDFNPBPKD; // 0x0
	// static const ::System::String* ECLBNIPKIDF; // 0x0
	::DKHLMKMHCDN_1<::MoleMole::UIAutoBattleEquipIconWidgetController*>* _OCHJBMOAFBI_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NNAIKNNBMEB(::DKHLMKMHCDN_1<::MoleMole::UIAutoBattleEquipIconWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIAutoBattleEquipIconWidgetController*>*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_NNAIKNNBMEB_OFFSET))(this, HNKPIJBBEMN);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIAutoBattleEquipIconWidgetController*>* PNHFJMLBKGM()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIAutoBattleEquipIconWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_PNHFJMLBKGM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_OEKGLPNJGDF_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
