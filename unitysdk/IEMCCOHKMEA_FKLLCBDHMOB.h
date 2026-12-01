#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IEMCCOHKMEA_FKLLCBDHMOB_FLNGPFDJJCE_OFFSET UNITYSDK_OFFSET(0x1699B4C0)
#define IEMCCOHKMEA_FKLLCBDHMOB_FMMOKPJIHFE_OFFSET UNITYSDK_OFFSET(0x1699B500)
#define IEMCCOHKMEA_FKLLCBDHMOB_GFMOFHIBMOC_OFFSET UNITYSDK_OFFSET(0x1699B4D0)
#define IEMCCOHKMEA_FKLLCBDHMOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1699B510)
#define IEMCCOHKMEA_FKLLCBDHMOB_MJBHJLFLBJP_OFFSET UNITYSDK_OFFSET(0x1699B4F0)
#define IEMCCOHKMEA_FKLLCBDHMOB_OBNIHNGHFPI_OFFSET UNITYSDK_OFFSET(0x1699B5B0)
#define IEMCCOHKMEA_FKLLCBDHMOB_OHAFMCNLFGC_OFFSET UNITYSDK_OFFSET(0x1699B4E0)
#define IEMCCOHKMEA_FKLLCBDHMOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1699B3E0)
#define IEMCCOHKMEA_FKLLCBDHMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1699B4B0)

inline static constexpr unsigned int IEMCCOHKMEA_FKLLCBDHMOB_TypeDefinitionIndex = 51956;

class IEMCCOHKMEA_FKLLCBDHMOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _DMMLIFFJFGA_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _HIJLGBGELCO_k__BackingField; // 0x20
	::UnityEngine::Transform* _DIPOOPCBJEO_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FLNGPFDJJCE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_FLNGPFDJJCE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GFMOFHIBMOC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_GFMOFHIBMOC_OFFSET))(this);
	}

	::UnityEngine::Transform* OHAFMCNLFGC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_OHAFMCNLFGC_OFFSET))(this);
	}

	::System::Void MJBHJLFLBJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_MJBHJLFLBJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FMMOKPJIHFE(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_FMMOKPJIHFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OBNIHNGHFPI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_FKLLCBDHMOB_OBNIHNGHFPI_OFFSET))(this, HNKPIJBBEMN);
	}
};
