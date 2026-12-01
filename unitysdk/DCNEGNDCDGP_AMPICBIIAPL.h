#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCNEGNDCDGP_FKDBJIMCDMI;

#define DCNEGNDCDGP_AMPICBIIAPL_CMLIEHKONED_OFFSET UNITYSDK_OFFSET(0x1325E1C0)
#define DCNEGNDCDGP_AMPICBIIAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1325E1B0)

inline static constexpr unsigned int DCNEGNDCDGP_AMPICBIIAPL_TypeDefinitionIndex = 72959;

class DCNEGNDCDGP_AMPICBIIAPL : public ::System::Object
{
public:
	::DCNEGNDCDGP_FKDBJIMCDMI* JOKIHLJDNPP; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNEGNDCDGP_AMPICBIIAPL__CTOR_OFFSET))(this);
	}

	::System::Void CMLIEHKONED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNEGNDCDGP_AMPICBIIAPL_CMLIEHKONED_OFFSET))(this);
	}
};
