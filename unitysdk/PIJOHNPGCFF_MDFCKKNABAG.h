#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIJOHNPGCFF_MDFCKKNABAG_GEELJPMPDKC_OFFSET UNITYSDK_OFFSET(0x14C9A0C0)
#define PIJOHNPGCFF_MDFCKKNABAG_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x14C9A0D0)
#define PIJOHNPGCFF_MDFCKKNABAG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14C99F60)
#define PIJOHNPGCFF_MDFCKKNABAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C99EC0)
#define PIJOHNPGCFF_MDFCKKNABAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9A030)

inline static constexpr unsigned int PIJOHNPGCFF_MDFCKKNABAG_TypeDefinitionIndex = 48556;

class PIJOHNPGCFF_MDFCKKNABAG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* CDGADIHNIAD; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JCPLBGHLPFD_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_MDFCKKNABAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_MDFCKKNABAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_MDFCKKNABAG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GEELJPMPDKC(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_MDFCKKNABAG_GEELJPMPDKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* JNMNEFIEEOA()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJOHNPGCFF_MDFCKKNABAG_JNMNEFIEEOA_OFFSET))(this);
	}
};
