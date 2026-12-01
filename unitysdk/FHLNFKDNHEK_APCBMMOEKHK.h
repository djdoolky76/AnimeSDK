#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHLNFKDNHEK_APCBMMOEKHK_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17ECBE30)
#define FHLNFKDNHEK_APCBMMOEKHK_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x17ECBE50)
#define FHLNFKDNHEK_APCBMMOEKHK_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x17ECBE80)
#define FHLNFKDNHEK_APCBMMOEKHK_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17ECBE60)
#define FHLNFKDNHEK_APCBMMOEKHK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17ECBE70)
#define FHLNFKDNHEK_APCBMMOEKHK_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x17ECBE40)
#define FHLNFKDNHEK_APCBMMOEKHK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17ECBBF0)
#define FHLNFKDNHEK_APCBMMOEKHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17ECBB20)
#define FHLNFKDNHEK_APCBMMOEKHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECBDA0)

inline static constexpr unsigned int FHLNFKDNHEK_APCBMMOEKHK_TypeDefinitionIndex = 63873;

class FHLNFKDNHEK_APCBMMOEKHK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ECLBNIPKIDF; // 0x0
	// static const ::System::String* BDLBPFGGDAB; // 0x0
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x30
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_APCBMMOEKHK_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
