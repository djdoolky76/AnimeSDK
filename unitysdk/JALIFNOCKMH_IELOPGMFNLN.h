#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JALIFNOCKMH_IELOPGMFNLN_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x19C22890)
#define JALIFNOCKMH_IELOPGMFNLN_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x19C22870)
#define JALIFNOCKMH_IELOPGMFNLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C227C0)
#define JALIFNOCKMH_IELOPGMFNLN_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19C22860)
#define JALIFNOCKMH_IELOPGMFNLN_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x19C22880)
#define JALIFNOCKMH_IELOPGMFNLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C22700)
#define JALIFNOCKMH_IELOPGMFNLN__CTOR_OFFSET UNITYSDK_OFFSET(0x19C227B0)

inline static constexpr unsigned int JALIFNOCKMH_IELOPGMFNLN_TypeDefinitionIndex = 53787;

class JALIFNOCKMH_IELOPGMFNLN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JALIFNOCKMH_IELOPGMFNLN_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
