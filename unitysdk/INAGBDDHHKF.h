#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INAGBDDHHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x146FCF90)

inline static constexpr unsigned int INAGBDDHHKF_TypeDefinitionIndex = 83060;

class INAGBDDHHKF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAGBDDHHKF__CTOR_OFFSET))(this);
	}
};
