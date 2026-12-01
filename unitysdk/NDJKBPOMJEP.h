#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NDJKBPOMJEP__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE7770)

inline static constexpr unsigned int NDJKBPOMJEP_TypeDefinitionIndex = 63055;

class NDJKBPOMJEP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJKBPOMJEP__CTOR_OFFSET))(this);
	}
};
