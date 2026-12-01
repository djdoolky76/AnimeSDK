#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDHAOOPFINA_OPFHFPMGFAD_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x116E2F20)
#define PDHAOOPFINA_OPFHFPMGFAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116E2F60)
#define PDHAOOPFINA_OPFHFPMGFAD_LCFFCJHLCCB_OFFSET UNITYSDK_OFFSET(0x116E2F40)
#define PDHAOOPFINA_OPFHFPMGFAD_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x116E2F30)
#define PDHAOOPFINA_OPFHFPMGFAD_NDBJCCLOMLE_OFFSET UNITYSDK_OFFSET(0x116E2F50)
#define PDHAOOPFINA_OPFHFPMGFAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116E2E60)
#define PDHAOOPFINA_OPFHFPMGFAD__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2F10)

inline static constexpr unsigned int PDHAOOPFINA_OPFHFPMGFAD_TypeDefinitionIndex = 49841;

class PDHAOOPFINA_OPFHFPMGFAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _MJDCAHAIKPF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_MBNIKIOKLAJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LCFFCJHLCCB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_LCFFCJHLCCB_OFFSET))(this);
	}

	::System::Void NDBJCCLOMLE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_NDBJCCLOMLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDHAOOPFINA_OPFHFPMGFAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
