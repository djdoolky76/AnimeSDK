#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKFCGFLFDMD_MNODFDDCKAG_CIKDOPKBHNJ_OFFSET UNITYSDK_OFFSET(0x17883A80)
#define JKFCGFLFDMD_MNODFDDCKAG_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x17883A90)
#define JKFCGFLFDMD_MNODFDDCKAG_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x17883A60)
#define JKFCGFLFDMD_MNODFDDCKAG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17883890)
#define JKFCGFLFDMD_MNODFDDCKAG_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x17883A70)
#define JKFCGFLFDMD_MNODFDDCKAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178837E0)
#define JKFCGFLFDMD_MNODFDDCKAG__CTOR_OFFSET UNITYSDK_OFFSET(0x178839D0)

inline static constexpr unsigned int JKFCGFLFDMD_MNODFDDCKAG_TypeDefinitionIndex = 78169;

class JKFCGFLFDMD_MNODFDDCKAG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* AOCPKCBFBFE; // 0x0
	// static const ::System::String* NEJFBKGNNBC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JKKFMAIIHOM_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void CIKDOPKBHNJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_CIKDOPKBHNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JJMALLMIOKE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_MNODFDDCKAG_JJMALLMIOKE_OFFSET))(this);
	}
};
