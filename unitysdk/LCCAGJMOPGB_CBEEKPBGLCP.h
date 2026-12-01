#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCCAGJMOPGB_CBEEKPBGLCP_CFBKNFMDJAB_OFFSET UNITYSDK_OFFSET(0x14B03810)
#define LCCAGJMOPGB_CBEEKPBGLCP_JCBPPLCHEKO_OFFSET UNITYSDK_OFFSET(0x14B03840)
#define LCCAGJMOPGB_CBEEKPBGLCP_LAJHJPMCNFB_OFFSET UNITYSDK_OFFSET(0x14B03820)
#define LCCAGJMOPGB_CBEEKPBGLCP_MADFOBHCGGK_OFFSET UNITYSDK_OFFSET(0x14B03830)
#define LCCAGJMOPGB_CBEEKPBGLCP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14B03640)
#define LCCAGJMOPGB_CBEEKPBGLCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B03590)
#define LCCAGJMOPGB_CBEEKPBGLCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14B03780)

inline static constexpr unsigned int LCCAGJMOPGB_CBEEKPBGLCP_TypeDefinitionIndex = 44385;

class LCCAGJMOPGB_CBEEKPBGLCP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* COLAOPMCEPB; // 0x0
	// static const ::System::String* PMEKLEJOBBC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _DFFGDDCILDH_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _CHCENCIPINE_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void CFBKNFMDJAB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_CFBKNFMDJAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LAJHJPMCNFB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_LAJHJPMCNFB_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MADFOBHCGGK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_MADFOBHCGGK_OFFSET))(this);
	}

	::System::Void JCBPPLCHEKO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LCCAGJMOPGB_CBEEKPBGLCP_JCBPPLCHEKO_OFFSET))(this, HNKPIJBBEMN);
	}
};
