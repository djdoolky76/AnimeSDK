#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKFCGFLFDMD_ONEAIDMALEH_CFBKNFMDJAB_OFFSET UNITYSDK_OFFSET(0x19C4E420)
#define JKFCGFLFDMD_ONEAIDMALEH_JCBPPLCHEKO_OFFSET UNITYSDK_OFFSET(0x19C4E430)
#define JKFCGFLFDMD_ONEAIDMALEH_LAJHJPMCNFB_OFFSET UNITYSDK_OFFSET(0x19C4E450)
#define JKFCGFLFDMD_ONEAIDMALEH_MADFOBHCGGK_OFFSET UNITYSDK_OFFSET(0x19C4E440)
#define JKFCGFLFDMD_ONEAIDMALEH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19C4E250)
#define JKFCGFLFDMD_ONEAIDMALEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C4E1A0)
#define JKFCGFLFDMD_ONEAIDMALEH__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4E390)

inline static constexpr unsigned int JKFCGFLFDMD_ONEAIDMALEH_TypeDefinitionIndex = 78171;

class JKFCGFLFDMD_ONEAIDMALEH : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* COLAOPMCEPB; // 0x0
	// static const ::System::String* PMEKLEJOBBC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _DFFGDDCILDH_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _CHCENCIPINE_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void CFBKNFMDJAB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_CFBKNFMDJAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JCBPPLCHEKO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_JCBPPLCHEKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MADFOBHCGGK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_MADFOBHCGGK_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LAJHJPMCNFB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFCGFLFDMD_ONEAIDMALEH_LAJHJPMCNFB_OFFSET))(this);
	}
};
