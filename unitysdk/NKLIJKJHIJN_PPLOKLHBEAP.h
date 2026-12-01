#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NKLIJKJHIJN_PPLOKLHBEAP_AMFOMPMBIHI_OFFSET UNITYSDK_OFFSET(0xF084F30)
#define NKLIJKJHIJN_PPLOKLHBEAP_GOBOIMGJNGM_OFFSET UNITYSDK_OFFSET(0xF084F60)
#define NKLIJKJHIJN_PPLOKLHBEAP_HLMLOEAOCCO_OFFSET UNITYSDK_OFFSET(0xF084F50)
#define NKLIJKJHIJN_PPLOKLHBEAP_IKHPIJMLNCM_OFFSET UNITYSDK_OFFSET(0xF084F40)
#define NKLIJKJHIJN_PPLOKLHBEAP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0xF084D60)
#define NKLIJKJHIJN_PPLOKLHBEAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF084CB0)
#define NKLIJKJHIJN_PPLOKLHBEAP__CTOR_OFFSET UNITYSDK_OFFSET(0xF084EA0)

inline static constexpr unsigned int NKLIJKJHIJN_PPLOKLHBEAP_TypeDefinitionIndex = 52103;

class NKLIJKJHIJN_PPLOKLHBEAP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* DNJJIMMLBHH; // 0x0
	// static const ::System::String* OCPAFMCPNNM; // 0x0
	::UnityEngine::RectTransform* _BEDNNHCOHIC_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _HDHOAFCLFAO_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void AMFOMPMBIHI(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_AMFOMPMBIHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKHPIJMLNCM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_IKHPIJMLNCM_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* HLMLOEAOCCO()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_HLMLOEAOCCO_OFFSET))(this);
	}

	::System::Void GOBOIMGJNGM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + NKLIJKJHIJN_PPLOKLHBEAP_GOBOIMGJNGM_OFFSET))(this, HNKPIJBBEMN);
	}
};
