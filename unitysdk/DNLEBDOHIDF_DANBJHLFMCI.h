#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNLEBDOHIDF_BEIOLDFCPKN;

#define DNLEBDOHIDF_DANBJHLFMCI_CMLIEHKONED_OFFSET UNITYSDK_OFFSET(0x13B0A170)
#define DNLEBDOHIDF_DANBJHLFMCI__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0A160)

inline static constexpr unsigned int DNLEBDOHIDF_DANBJHLFMCI_TypeDefinitionIndex = 66218;

class DNLEBDOHIDF_DANBJHLFMCI : public ::System::Object
{
public:
	::DNLEBDOHIDF_BEIOLDFCPKN* JOKIHLJDNPP; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_DANBJHLFMCI__CTOR_OFFSET))(this);
	}

	::System::Void CMLIEHKONED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_DANBJHLFMCI_CMLIEHKONED_OFFSET))(this);
	}
};
