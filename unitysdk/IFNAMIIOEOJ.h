#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IFNAMIIOEOJ_DPJBDFAAMOO_OFFSET UNITYSDK_OFFSET(0x11BB0470)
#define IFNAMIIOEOJ_HJHJFICMHBI_OFFSET UNITYSDK_OFFSET(0x11BB0440)
#define IFNAMIIOEOJ_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x11BB0450)
#define IFNAMIIOEOJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x11BB0270)
#define IFNAMIIOEOJ_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x11BB0460)
#define IFNAMIIOEOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11BB01C0)
#define IFNAMIIOEOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11BB03B0)

inline static constexpr unsigned int IFNAMIIOEOJ_TypeDefinitionIndex = 86748;

class IFNAMIIOEOJ : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _NLHOLPLAMDO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HJHJFICMHBI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_HJHJFICMHBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_PFMAFENEIKJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* DPJBDFAAMOO()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAMIIOEOJ_DPJBDFAAMOO_OFFSET))(this);
	}
};
