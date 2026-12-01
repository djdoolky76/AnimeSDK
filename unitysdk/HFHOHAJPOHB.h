#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AGLAPKDIHHE;
class LBCOGGNBHEM;
class MDJJFJIBHDN;

#define HFHOHAJPOHB_ALHKGLPPMOB_OFFSET UNITYSDK_OFFSET(0x2171FA20)
#define HFHOHAJPOHB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x2171F600)
#define HFHOHAJPOHB_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x2171F500)
#define HFHOHAJPOHB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x2171FF20)
#define HFHOHAJPOHB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x2171FFB0)
#define HFHOHAJPOHB_MLHCPEJMEJF_OFFSET UNITYSDK_OFFSET(0x2171FC70)
#define HFHOHAJPOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x2171FEA0)

inline static constexpr unsigned int HFHOHAJPOHB_TypeDefinitionIndex = 98877;

class HFHOHAJPOHB : public ::PIFNPPIMBFF
{
public:
	// static const ::System::Single CHFDBKDMBKK; // 0x0
	::MDJJFJIBHDN* BPCOEFHKJDL; // 0x28
	::LBCOGGNBHEM* JFOCNGJBBPF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHOHAJPOHB__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* PKFFCPMDIIM)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_HLCDBPCBDCD_OFFSET))(this, PKFFCPMDIIM);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MLHCPEJMEJF(::UnityEngine::Vector2 NCFDHFMHPKL, ::UnityEngine::Vector2 DIPNGKCOEBA, ::System::Boolean IKHDIFKOCMJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_MLHCPEJMEJF_OFFSET))(this, NCFDHFMHPKL, DIPNGKCOEBA, IKHDIFKOCMJ);
	}

	::System::Void ALHKGLPPMOB(::UnityEngine::Vector2 DIPNGKCOEBA, ::System::Boolean IKHDIFKOCMJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_ALHKGLPPMOB_OFFSET))(this, DIPNGKCOEBA, IKHDIFKOCMJ);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HFHOHAJPOHB_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
