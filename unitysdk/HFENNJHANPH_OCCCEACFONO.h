#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFENNJHANPH_OCCCEACFONO_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x1C704D30)
#define HFENNJHANPH_OCCCEACFONO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C704D40)
#define HFENNJHANPH_OCCCEACFONO_MCKPLMGOOCB_OFFSET UNITYSDK_OFFSET(0x1C704D20)
#define HFENNJHANPH_OCCCEACFONO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C704C80)
#define HFENNJHANPH_OCCCEACFONO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C704D10)

inline static constexpr unsigned int HFENNJHANPH_OCCCEACFONO_TypeDefinitionIndex = 51508;

class HFENNJHANPH_OCCCEACFONO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GJPLOBNFPMP_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFENNJHANPH_OCCCEACFONO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFENNJHANPH_OCCCEACFONO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void MCKPLMGOOCB(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + HFENNJHANPH_OCCCEACFONO_MCKPLMGOOCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HABMNJBCMPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFENNJHANPH_OCCCEACFONO_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFENNJHANPH_OCCCEACFONO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
