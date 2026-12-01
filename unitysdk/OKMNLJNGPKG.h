#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OKMNLJNGPKG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x17A20B50)
#define OKMNLJNGPKG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x17A20B40)
#define OKMNLJNGPKG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x17A20B20)
#define OKMNLJNGPKG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x17A20B30)
#define OKMNLJNGPKG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17A20950)
#define OKMNLJNGPKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A208A0)
#define OKMNLJNGPKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A20A90)

inline static constexpr unsigned int OKMNLJNGPKG_TypeDefinitionIndex = 83783;

class OKMNLJNGPKG : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMNLJNGPKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_LKCAOAIGCEE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OKMNLJNGPKG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
