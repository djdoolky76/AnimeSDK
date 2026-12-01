#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NHOLDKIKABE_LLOIDNCBJGI_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x161C0390)
#define NHOLDKIKABE_LLOIDNCBJGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161C02F0)
#define NHOLDKIKABE_LLOIDNCBJGI_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x161C03A0)
#define NHOLDKIKABE_LLOIDNCBJGI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x161C03C0)
#define NHOLDKIKABE_LLOIDNCBJGI_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x161C03B0)
#define NHOLDKIKABE_LLOIDNCBJGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161C0230)
#define NHOLDKIKABE_LLOIDNCBJGI__CTOR_OFFSET UNITYSDK_OFFSET(0x161C02E0)

inline static constexpr unsigned int NHOLDKIKABE_LLOIDNCBJGI_TypeDefinitionIndex = 56129;

class NHOLDKIKABE_LLOIDNCBJGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOLDKIKABE_LLOIDNCBJGI_MBNIKIOKLAJ_OFFSET))(this);
	}
};
