#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PMPIIGOBDDB_NAEMMPJOECA_LGKLOIGPHCA_OFFSET UNITYSDK_OFFSET(0x1CAE89B0)
#define PMPIIGOBDDB_NAEMMPJOECA_PCFAMHFHKOG_OFFSET UNITYSDK_OFFSET(0x1CAE89C0)
#define PMPIIGOBDDB_NAEMMPJOECA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE89A0)

inline static constexpr unsigned int PMPIIGOBDDB_NAEMMPJOECA_TypeDefinitionIndex = 42309;

class PMPIIGOBDDB_NAEMMPJOECA : public ::System::Object
{
public:
	::System::Boolean FFLPLDFOGID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_NAEMMPJOECA__CTOR_OFFSET))(this);
	}

	::System::Void LGKLOIGPHCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_NAEMMPJOECA_LGKLOIGPHCA_OFFSET))(this);
	}

	::System::Boolean PCFAMHFHKOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_NAEMMPJOECA_PCFAMHFHKOG_OFFSET))(this);
	}
};
