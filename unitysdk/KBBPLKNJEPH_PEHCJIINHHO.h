#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KBBPLKNJEPH_PEHCJIINHHO_FLNGPFDJJCE_OFFSET UNITYSDK_OFFSET(0x1C3FE940)
#define KBBPLKNJEPH_PEHCJIINHHO_FMMOKPJIHFE_OFFSET UNITYSDK_OFFSET(0x1C3FE970)
#define KBBPLKNJEPH_PEHCJIINHHO_GFMOFHIBMOC_OFFSET UNITYSDK_OFFSET(0x1C3FE950)
#define KBBPLKNJEPH_PEHCJIINHHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3FE980)
#define KBBPLKNJEPH_PEHCJIINHHO_MJBHJLFLBJP_OFFSET UNITYSDK_OFFSET(0x1C3FE930)
#define KBBPLKNJEPH_PEHCJIINHHO_OBNIHNGHFPI_OFFSET UNITYSDK_OFFSET(0x1C3FE960)
#define KBBPLKNJEPH_PEHCJIINHHO_OHAFMCNLFGC_OFFSET UNITYSDK_OFFSET(0x1C3FE920)
#define KBBPLKNJEPH_PEHCJIINHHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3FE840)
#define KBBPLKNJEPH_PEHCJIINHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FE910)

inline static constexpr unsigned int KBBPLKNJEPH_PEHCJIINHHO_TypeDefinitionIndex = 68869;

class KBBPLKNJEPH_PEHCJIINHHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _DIPOOPCBJEO_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _DMMLIFFJFGA_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _HIJLGBGELCO_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* OHAFMCNLFGC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_OHAFMCNLFGC_OFFSET))(this);
	}

	::System::Void MJBHJLFLBJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_MJBHJLFLBJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FLNGPFDJJCE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_FLNGPFDJJCE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GFMOFHIBMOC()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_GFMOFHIBMOC_OFFSET))(this);
	}

	::System::Void OBNIHNGHFPI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_OBNIHNGHFPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FMMOKPJIHFE(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_FMMOKPJIHFE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBBPLKNJEPH_PEHCJIINHHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
