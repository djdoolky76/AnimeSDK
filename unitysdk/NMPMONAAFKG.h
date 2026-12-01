#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMPMONAAFKG_BCKGHFBGDHM_OFFSET UNITYSDK_OFFSET(0x140F9B80)
#define NMPMONAAFKG_DDFOPLILHJO_OFFSET UNITYSDK_OFFSET(0x140F9B90)
#define NMPMONAAFKG_HHHOJEIJLGI_OFFSET UNITYSDK_OFFSET(0x140F9B70)
#define NMPMONAAFKG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x140F9990)
#define NMPMONAAFKG_PIJEIMPEJOI_OFFSET UNITYSDK_OFFSET(0x140F9B60)
#define NMPMONAAFKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140F98E0)
#define NMPMONAAFKG__CTOR_OFFSET UNITYSDK_OFFSET(0x140F9AD0)

inline static constexpr unsigned int NMPMONAAFKG_TypeDefinitionIndex = 56404;

class NMPMONAAFKG : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _EJGHAJKDPMK_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _LHCOJCCPLHG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPMONAAFKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMPMONAAFKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PIJEIMPEJOI(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + NMPMONAAFKG_PIJEIMPEJOI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPMONAAFKG_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HHHOJEIJLGI()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPMONAAFKG_HHHOJEIJLGI_OFFSET))(this);
	}

	::MonoUITableScrollV2* BCKGHFBGDHM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMPMONAAFKG_BCKGHFBGDHM_OFFSET))(this);
	}

	::System::Void DDFOPLILHJO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NMPMONAAFKG_DDFOPLILHJO_OFFSET))(this, HNKPIJBBEMN);
	}
};
