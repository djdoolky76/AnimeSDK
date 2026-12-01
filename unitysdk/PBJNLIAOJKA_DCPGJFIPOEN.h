#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PBJNLIAOJKA_DCPGJFIPOEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165E0DB0)
#define PBJNLIAOJKA_DCPGJFIPOEN_IJOHFLKBKNH_OFFSET UNITYSDK_OFFSET(0x165E0D90)
#define PBJNLIAOJKA_DCPGJFIPOEN_OBOHBCIHEBN_OFFSET UNITYSDK_OFFSET(0x165E0DA0)
#define PBJNLIAOJKA_DCPGJFIPOEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165E0CF0)
#define PBJNLIAOJKA_DCPGJFIPOEN__CTOR_OFFSET UNITYSDK_OFFSET(0x165E0D80)

inline static constexpr unsigned int PBJNLIAOJKA_DCPGJFIPOEN_TypeDefinitionIndex = 61836;

class PBJNLIAOJKA_DCPGJFIPOEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _GGENBENIBHH_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJNLIAOJKA_DCPGJFIPOEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBJNLIAOJKA_DCPGJFIPOEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void IJOHFLKBKNH(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PBJNLIAOJKA_DCPGJFIPOEN_IJOHFLKBKNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* OBOHBCIHEBN()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJNLIAOJKA_DCPGJFIPOEN_OBOHBCIHEBN_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBJNLIAOJKA_DCPGJFIPOEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
