#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIJOHNPGCFF_APAKIBCGPIK_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x1311C140)
#define PIJOHNPGCFF_APAKIBCGPIK_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x1311C130)
#define PIJOHNPGCFF_APAKIBCGPIK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1311BFD0)
#define PIJOHNPGCFF_APAKIBCGPIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1311BF30)
#define PIJOHNPGCFF_APAKIBCGPIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1311C0A0)

inline static constexpr unsigned int PIJOHNPGCFF_APAKIBCGPIK_TypeDefinitionIndex = 48559;

class PIJOHNPGCFF_APAKIBCGPIK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* CDGADIHNIAD; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JCPLBGHLPFD_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_APAKIBCGPIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_APAKIBCGPIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JNMNEFIEEOA()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_APAKIBCGPIK_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_APAKIBCGPIK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_APAKIBCGPIK_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}
};
