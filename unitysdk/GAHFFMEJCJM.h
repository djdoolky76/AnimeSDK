#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"

class AGLAPKDIHHE;
class AKAPINFPCFG;
class EGNDIFKPMLO;
class FJDHFOKIAAH;
namespace System { template <typename T> class Action_1; }

#define GAHFFMEJCJM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1FB7C480)
#define GAHFFMEJCJM_DIPPPHKDOPE_OFFSET UNITYSDK_OFFSET(0x1FB7C6D0)
#define GAHFFMEJCJM_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1FB7C270)
#define GAHFFMEJCJM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1FB7C5A0)
#define GAHFFMEJCJM_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1FB7C630)
#define GAHFFMEJCJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7C520)

inline static constexpr unsigned int GAHFFMEJCJM_TypeDefinitionIndex = 97755;

class GAHFFMEJCJM : public ::PIFNPPIMBFF
{
public:
	::System::Action_1<::AKAPINFPCFG*>* MLGMOLIJLEM; // 0x28
	::FJDHFOKIAAH* OLANEHKLFBJ; // 0x30
	::EGNDIFKPMLO* CKBOMHMGDEE; // 0x38
	::System::Single FKJAFDECPOB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAHFFMEJCJM__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + GAHFFMEJCJM_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GAHFFMEJCJM_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + GAHFFMEJCJM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GAHFFMEJCJM_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DIPPPHKDOPE(::AKAPINFPCFG* BFEDBCKMCFP)
	{
		return ((::System::Void(*)(::PVOID, ::AKAPINFPCFG*))((::PBYTE)hIl2Cpp + GAHFFMEJCJM_DIPPPHKDOPE_OFFSET))(this, BFEDBCKMCFP);
	}
};
