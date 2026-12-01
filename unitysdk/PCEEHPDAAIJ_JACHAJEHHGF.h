#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoEventTrigger; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PCEEHPDAAIJ_JACHAJEHHGF_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1C187A80)
#define PCEEHPDAAIJ_JACHAJEHHGF_CPFACBJNKHF_OFFSET UNITYSDK_OFFSET(0x1C187A70)
#define PCEEHPDAAIJ_JACHAJEHHGF_HDMDLIEEJHE_OFFSET UNITYSDK_OFFSET(0x1C187A90)
#define PCEEHPDAAIJ_JACHAJEHHGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C1879D0)
#define PCEEHPDAAIJ_JACHAJEHHGF_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1C1879C0)
#define PCEEHPDAAIJ_JACHAJEHHGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C187900)
#define PCEEHPDAAIJ_JACHAJEHHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1879B0)

inline static constexpr unsigned int PCEEHPDAAIJ_JACHAJEHHGF_TypeDefinitionIndex = 91522;

class PCEEHPDAAIJ_JACHAJEHHGF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoEventTrigger* _EGPJLLCEGIF_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CPFACBJNKHF(::MoleMole::MonoEventTrigger* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEventTrigger*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_CPFACBJNKHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoEventTrigger* HDMDLIEEJHE()
	{
		return ((::MoleMole::MonoEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_JACHAJEHHGF_HDMDLIEEJHE_OFFSET))(this);
	}
};
