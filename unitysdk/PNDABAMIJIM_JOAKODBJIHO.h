#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNDABAMIJIM_JOAKODBJIHO_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x14CB10D0)
#define PNDABAMIJIM_JOAKODBJIHO_EDPJPLDMJNJ_OFFSET UNITYSDK_OFFSET(0x14CB10C0)
#define PNDABAMIJIM_JOAKODBJIHO_EGEFIABJFNL_OFFSET UNITYSDK_OFFSET(0x14CB10A0)
#define PNDABAMIJIM_JOAKODBJIHO_EJDLJKJPDLA_OFFSET UNITYSDK_OFFSET(0x14CB10B0)
#define PNDABAMIJIM_JOAKODBJIHO_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x14CB1090)
#define PNDABAMIJIM_JOAKODBJIHO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14CB10E0)
#define PNDABAMIJIM_JOAKODBJIHO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14CB0E50)
#define PNDABAMIJIM_JOAKODBJIHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14CB0D80)
#define PNDABAMIJIM_JOAKODBJIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB1000)

inline static constexpr unsigned int PNDABAMIJIM_JOAKODBJIHO_TypeDefinitionIndex = 93328;

class PNDABAMIJIM_JOAKODBJIHO : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* JIDDPEMMMBP; // 0x0
	// static const ::System::String* KJLPCAJMFCN; // 0x0
	// static const ::System::String* BDLBPFGGDAB; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _EKHJJKAFOCP_k__BackingField; // 0x30
	::UnityEngine::RectTransform* _JPKBMPCGAEA_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* EGEFIABJFNL()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_EGEFIABJFNL_OFFSET))(this);
	}

	::System::Void EJDLJKJPDLA(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_EJDLJKJPDLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EDPJPLDMJNJ(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_EDPJPLDMJNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* BCCHMGBPBDH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_BCCHMGBPBDH_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_JOAKODBJIHO_KKEIOLLBCJM_OFFSET))(this);
	}
};
