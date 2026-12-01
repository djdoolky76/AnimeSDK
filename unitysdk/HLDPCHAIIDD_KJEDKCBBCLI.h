#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HLDPCHAIIDD_KJEDKCBBCLI_ALJLFJGOPPD_OFFSET UNITYSDK_OFFSET(0x1C7116B0)
#define HLDPCHAIIDD_KJEDKCBBCLI_AMFOMPMBIHI_OFFSET UNITYSDK_OFFSET(0x1C7116D0)
#define HLDPCHAIIDD_KJEDKCBBCLI_GOBOIMGJNGM_OFFSET UNITYSDK_OFFSET(0x1C7116E0)
#define HLDPCHAIIDD_KJEDKCBBCLI_HLMLOEAOCCO_OFFSET UNITYSDK_OFFSET(0x1C7116C0)
#define HLDPCHAIIDD_KJEDKCBBCLI_IKHPIJMLNCM_OFFSET UNITYSDK_OFFSET(0x1C711700)
#define HLDPCHAIIDD_KJEDKCBBCLI_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1C7116F0)
#define HLDPCHAIIDD_KJEDKCBBCLI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1C711470)
#define HLDPCHAIIDD_KJEDKCBBCLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7113A0)
#define HLDPCHAIIDD_KJEDKCBBCLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C711620)

inline static constexpr unsigned int HLDPCHAIIDD_KJEDKCBBCLI_TypeDefinitionIndex = 52576;

class HLDPCHAIIDD_KJEDKCBBCLI : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* LNDBGGJJBCC; // 0x0
	// static const ::System::String* DNJJIMMLBHH; // 0x0
	// static const ::System::String* OCPAFMCPNNM; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _KCBLODJFADE_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _HDHOAFCLFAO_k__BackingField; // 0x30
	::UnityEngine::RectTransform* _BEDNNHCOHIC_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void ALJLFJGOPPD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_ALJLFJGOPPD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* HLMLOEAOCCO()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_HLMLOEAOCCO_OFFSET))(this);
	}

	::System::Void AMFOMPMBIHI(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_AMFOMPMBIHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GOBOIMGJNGM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_GOBOIMGJNGM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NGFMABNNJNM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_NGFMABNNJNM_OFFSET))(this);
	}

	::UnityEngine::RectTransform* IKHPIJMLNCM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDPCHAIIDD_KJEDKCBBCLI_IKHPIJMLNCM_OFFSET))(this);
	}
};
