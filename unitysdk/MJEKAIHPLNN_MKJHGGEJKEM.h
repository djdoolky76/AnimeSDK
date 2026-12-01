#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MJEKAIHPLNN_MKJHGGEJKEM_CIKDOPKBHNJ_OFFSET UNITYSDK_OFFSET(0x10829EE0)
#define MJEKAIHPLNN_MKJHGGEJKEM_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x10829F00)
#define MJEKAIHPLNN_MKJHGGEJKEM_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x10829ED0)
#define MJEKAIHPLNN_MKJHGGEJKEM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x10829D00)
#define MJEKAIHPLNN_MKJHGGEJKEM_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x10829EF0)
#define MJEKAIHPLNN_MKJHGGEJKEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10829C50)
#define MJEKAIHPLNN_MKJHGGEJKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x10829E40)

inline static constexpr unsigned int MJEKAIHPLNN_MKJHGGEJKEM_TypeDefinitionIndex = 79791;

class MJEKAIHPLNN_MKJHGGEJKEM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* AOCPKCBFBFE; // 0x0
	// static const ::System::String* NEJFBKGNNBC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JKKFMAIIHOM_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void CIKDOPKBHNJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_CIKDOPKBHNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_PFMAFENEIKJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JJMALLMIOKE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEKAIHPLNN_MKJHGGEJKEM_JJMALLMIOKE_OFFSET))(this);
	}
};
