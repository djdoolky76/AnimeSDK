#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PNDABAMIJIM_CBDCMIOAALB_GPNHFLOCFPB_OFFSET UNITYSDK_OFFSET(0x18790B50)
#define PNDABAMIJIM_CBDCMIOAALB_JLJFLCLHBGJ_OFFSET UNITYSDK_OFFSET(0x18790B70)
#define PNDABAMIJIM_CBDCMIOAALB_NOIIMAMIIBJ_OFFSET UNITYSDK_OFFSET(0x18790B80)
#define PNDABAMIJIM_CBDCMIOAALB_OBDJJOMIJDD_OFFSET UNITYSDK_OFFSET(0x18790B60)
#define PNDABAMIJIM_CBDCMIOAALB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18790980)
#define PNDABAMIJIM_CBDCMIOAALB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x187908D0)
#define PNDABAMIJIM_CBDCMIOAALB__CTOR_OFFSET UNITYSDK_OFFSET(0x18790AC0)

inline static constexpr unsigned int PNDABAMIJIM_CBDCMIOAALB_TypeDefinitionIndex = 93326;

class PNDABAMIJIM_CBDCMIOAALB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FEKIFGAKAOH; // 0x0
	// static const ::System::String* HOEGEOCHAMC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _PGPIMIPLLNM_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _JAKKGLMFENG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GPNHFLOCFPB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_GPNHFLOCFPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBDJJOMIJDD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_OBDJJOMIJDD_OFFSET))(this);
	}

	::System::Void JLJFLCLHBGJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_JLJFLCLHBGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* NOIIMAMIIBJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_NOIIMAMIIBJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDABAMIJIM_CBDCMIOAALB_PBHNDPLMOKE_OFFSET))(this);
	}
};
