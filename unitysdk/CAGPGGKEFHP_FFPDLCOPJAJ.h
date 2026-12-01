#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJPKMALHKHO;
class GIPAPJFJFBP;
class KIEEGJDNOIK;

#define CAGPGGKEFHP_FFPDLCOPJAJ_MPIPJAKDIBN_OFFSET UNITYSDK_OFFSET(0x20E955A0)
#define CAGPGGKEFHP_FFPDLCOPJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20E95590)

inline static constexpr unsigned int CAGPGGKEFHP_FFPDLCOPJAJ_TypeDefinitionIndex = 29865;

class CAGPGGKEFHP_FFPDLCOPJAJ : public ::System::Object
{
public:
	::KIEEGJDNOIK* GIHGNPHEKNN; // 0x10
	::GIPAPJFJFBP* JOJMGJDHHMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGPGGKEFHP_FFPDLCOPJAJ__CTOR_OFFSET))(this);
	}

	::System::Void MPIPJAKDIBN(::FJPKMALHKHO* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FJPKMALHKHO*))((::PBYTE)hIl2Cpp + CAGPGGKEFHP_FFPDLCOPJAJ_MPIPJAKDIBN_OFFSET))(this, OOFOCBNMLHG);
	}
};
