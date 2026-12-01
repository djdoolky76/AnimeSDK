#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LLGLPNPKACM_ILGHOLLOCHL_AMFOMPMBIHI_OFFSET UNITYSDK_OFFSET(0x1D585920)
#define LLGLPNPKACM_ILGHOLLOCHL_GOBOIMGJNGM_OFFSET UNITYSDK_OFFSET(0x1D585930)
#define LLGLPNPKACM_ILGHOLLOCHL_HLMLOEAOCCO_OFFSET UNITYSDK_OFFSET(0x1D585940)
#define LLGLPNPKACM_ILGHOLLOCHL_IKHPIJMLNCM_OFFSET UNITYSDK_OFFSET(0x1D585910)
#define LLGLPNPKACM_ILGHOLLOCHL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1D585740)
#define LLGLPNPKACM_ILGHOLLOCHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D585690)
#define LLGLPNPKACM_ILGHOLLOCHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D585880)

inline static constexpr unsigned int LLGLPNPKACM_ILGHOLLOCHL_TypeDefinitionIndex = 60608;

class LLGLPNPKACM_ILGHOLLOCHL : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* DNJJIMMLBHH; // 0x0
	// static const ::System::String* OCPAFMCPNNM; // 0x0
	::UnityEngine::RectTransform* _BEDNNHCOHIC_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _HDHOAFCLFAO_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* IKHPIJMLNCM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_IKHPIJMLNCM_OFFSET))(this);
	}

	::System::Void AMFOMPMBIHI(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_AMFOMPMBIHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GOBOIMGJNGM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_GOBOIMGJNGM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* HLMLOEAOCCO()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGLPNPKACM_ILGHOLLOCHL_HLMLOEAOCCO_OFFSET))(this);
	}
};
