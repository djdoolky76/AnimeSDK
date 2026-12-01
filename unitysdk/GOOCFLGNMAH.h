#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFNPPIMBFF.h"

class AGLAPKDIHHE;
class EGNDIFKPMLO;

#define GOOCFLGNMAH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1F5FB460)
#define GOOCFLGNMAH_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x1F5FB360)
#define GOOCFLGNMAH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1F5FB600)
#define GOOCFLGNMAH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1F5FB560)
#define GOOCFLGNMAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FB4E0)

inline static constexpr unsigned int GOOCFLGNMAH_TypeDefinitionIndex = 97232;

class GOOCFLGNMAH : public ::PIFNPPIMBFF
{
public:
	::EGNDIFKPMLO* CKBOMHMGDEE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOCFLGNMAH__CTOR_OFFSET))(this);
	}

	::System::Void HLCDBPCBDCD(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + GOOCFLGNMAH_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GOOCFLGNMAH_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GOOCFLGNMAH_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::AGLAPKDIHHE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + GOOCFLGNMAH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
