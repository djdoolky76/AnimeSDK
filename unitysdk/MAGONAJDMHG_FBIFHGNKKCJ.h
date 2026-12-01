#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MAGONAJDMHG_FBIFHGNKKCJ_FLNGPFDJJCE_OFFSET UNITYSDK_OFFSET(0x15F3F400)
#define MAGONAJDMHG_FBIFHGNKKCJ_GFMOFHIBMOC_OFFSET UNITYSDK_OFFSET(0x15F3F3D0)
#define MAGONAJDMHG_FBIFHGNKKCJ_MJBHJLFLBJP_OFFSET UNITYSDK_OFFSET(0x15F3F3F0)
#define MAGONAJDMHG_FBIFHGNKKCJ_OBNIHNGHFPI_OFFSET UNITYSDK_OFFSET(0x15F3F3E0)
#define MAGONAJDMHG_FBIFHGNKKCJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15F3F200)
#define MAGONAJDMHG_FBIFHGNKKCJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F3F150)
#define MAGONAJDMHG_FBIFHGNKKCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3F340)

inline static constexpr unsigned int MAGONAJDMHG_FBIFHGNKKCJ_TypeDefinitionIndex = 51977;

class MAGONAJDMHG_FBIFHGNKKCJ : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* IMIAHENDONM; // 0x0
	// static const ::System::String* DFLALGBKPCN; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _HIJLGBGELCO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _DMMLIFFJFGA_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GFMOFHIBMOC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_GFMOFHIBMOC_OFFSET))(this);
	}

	::System::Void OBNIHNGHFPI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_OBNIHNGHFPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MJBHJLFLBJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_MJBHJLFLBJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FLNGPFDJJCE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_FLNGPFDJJCE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGONAJDMHG_FBIFHGNKKCJ_PBHNDPLMOKE_OFFSET))(this);
	}
};
