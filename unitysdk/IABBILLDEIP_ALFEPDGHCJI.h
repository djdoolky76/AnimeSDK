#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define IABBILLDEIP_ALFEPDGHCJI_GIMMCBHJPNA_OFFSET UNITYSDK_OFFSET(0x18A20000)
#define IABBILLDEIP_ALFEPDGHCJI_HHEHCJPBNBN_OFFSET UNITYSDK_OFFSET(0x18A1FFE0)
#define IABBILLDEIP_ALFEPDGHCJI_KDANAOHOLIF_OFFSET UNITYSDK_OFFSET(0x18A1FFD0)
#define IABBILLDEIP_ALFEPDGHCJI_MAIFHNGOJPP_OFFSET UNITYSDK_OFFSET(0x18A1FFF0)
#define IABBILLDEIP_ALFEPDGHCJI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18A1FE00)
#define IABBILLDEIP_ALFEPDGHCJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1FCB0)
#define IABBILLDEIP_ALFEPDGHCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1FF40)

inline static constexpr unsigned int IABBILLDEIP_ALFEPDGHCJI_TypeDefinitionIndex = 85537;

class IABBILLDEIP_ALFEPDGHCJI : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* GPAADPNCNLN; // 0x0
	// static const ::System::String* ANAOJCNALOF; // 0x0
	::EBCLJGKEICM* _BEFGLAMEGFL_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UITabButtonGroup* _CKPELIIKGCN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void KDANAOHOLIF(::UnityEngine::UI::Extension::UITabButtonGroup* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButtonGroup*))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_KDANAOHOLIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UITabButtonGroup* HHEHCJPBNBN()
	{
		return ((::UnityEngine::UI::Extension::UITabButtonGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_HHEHCJPBNBN_OFFSET))(this);
	}

	::EBCLJGKEICM* MAIFHNGOJPP()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_MAIFHNGOJPP_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GIMMCBHJPNA(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + IABBILLDEIP_ALFEPDGHCJI_GIMMCBHJPNA_OFFSET))(this, HNKPIJBBEMN);
	}
};
