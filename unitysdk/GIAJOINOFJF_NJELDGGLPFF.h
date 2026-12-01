#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GIAJOINOFJF_NJELDGGLPFF_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x13A0D8A0)
#define GIAJOINOFJF_NJELDGGLPFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A0D8B0)
#define GIAJOINOFJF_NJELDGGLPFF_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x13A0D950)
#define GIAJOINOFJF_NJELDGGLPFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A0D800)
#define GIAJOINOFJF_NJELDGGLPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0D890)

inline static constexpr unsigned int GIAJOINOFJF_NJELDGGLPFF_TypeDefinitionIndex = 92214;

class GIAJOINOFJF_NJELDGGLPFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAJOINOFJF_NJELDGGLPFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIAJOINOFJF_NJELDGGLPFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GIAJOINOFJF_NJELDGGLPFF_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIAJOINOFJF_NJELDGGLPFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIAJOINOFJF_NJELDGGLPFF_LKCAOAIGCEE_OFFSET))(this);
	}
};
