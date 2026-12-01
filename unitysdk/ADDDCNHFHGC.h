#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADDDCNHFHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3B9830)

inline static constexpr unsigned int ADDDCNHFHGC_TypeDefinitionIndex = 70177;

class ADDDCNHFHGC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDDCNHFHGC__CTOR_OFFSET))(this);
	}
};
