#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoEventTrigger; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define JKLENGCGEEL_NNLCAPJMDDN_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1C928250)
#define JKLENGCGEEL_NNLCAPJMDDN_CPFACBJNKHF_OFFSET UNITYSDK_OFFSET(0x1C928270)
#define JKLENGCGEEL_NNLCAPJMDDN_HDMDLIEEJHE_OFFSET UNITYSDK_OFFSET(0x1C928260)
#define JKLENGCGEEL_NNLCAPJMDDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C928280)
#define JKLENGCGEEL_NNLCAPJMDDN_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1C928320)
#define JKLENGCGEEL_NNLCAPJMDDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C928190)
#define JKLENGCGEEL_NNLCAPJMDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C928240)

inline static constexpr unsigned int JKLENGCGEEL_NNLCAPJMDDN_TypeDefinitionIndex = 93541;

class JKLENGCGEEL_NNLCAPJMDDN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoEventTrigger* _EGPJLLCEGIF_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoEventTrigger* HDMDLIEEJHE()
	{
		return ((::MoleMole::MonoEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_HDMDLIEEJHE_OFFSET))(this);
	}

	::System::Void CPFACBJNKHF(::MoleMole::MonoEventTrigger* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEventTrigger*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_CPFACBJNKHF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NNLCAPJMDDN_IKEEEOJDOLH_OFFSET))(this);
	}
};
