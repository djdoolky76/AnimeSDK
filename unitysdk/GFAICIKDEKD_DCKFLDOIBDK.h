#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFAICIKDEKD_DCKFLDOIBDK_BAOHLBIOJCJ_OFFSET UNITYSDK_OFFSET(0x168338F0)
#define GFAICIKDEKD_DCKFLDOIBDK_DHCJELKCIAA_OFFSET UNITYSDK_OFFSET(0x168338E0)
#define GFAICIKDEKD_DCKFLDOIBDK_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x16833920)
#define GFAICIKDEKD_DCKFLDOIBDK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16833940)
#define GFAICIKDEKD_DCKFLDOIBDK_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x16833900)
#define GFAICIKDEKD_DCKFLDOIBDK_OAMPGNNDHKP_OFFSET UNITYSDK_OFFSET(0x16833930)
#define GFAICIKDEKD_DCKFLDOIBDK_OEGMPCNENPN_OFFSET UNITYSDK_OFFSET(0x16833910)
#define GFAICIKDEKD_DCKFLDOIBDK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16833800)
#define GFAICIKDEKD_DCKFLDOIBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x168338D0)

inline static constexpr unsigned int GFAICIKDEKD_DCKFLDOIBDK_TypeDefinitionIndex = 73165;

class GFAICIKDEKD_DCKFLDOIBDK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _JIHPCAOCHBF_k__BackingField; // 0x18
	::UnityEngine::Transform* _ONMJBNHOMOO_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* DHCJELKCIAA()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_DHCJELKCIAA_OFFSET))(this);
	}

	::UnityEngine::Transform* BAOHLBIOJCJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_BAOHLBIOJCJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void OEGMPCNENPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_OEGMPCNENPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OAMPGNNDHKP(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_OAMPGNNDHKP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_DCKFLDOIBDK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
