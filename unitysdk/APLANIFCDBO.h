#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLDKKFHJCLO;

#define APLANIFCDBO__CTOR_OFFSET UNITYSDK_OFFSET(0x15199E20)

inline static constexpr unsigned int APLANIFCDBO_TypeDefinitionIndex = 73092;

class APLANIFCDBO : public ::System::Object
{
public:
	::CLDKKFHJCLO* DFDDPGJGCFF; // 0x10
	::System::Boolean HMJFFNBLCEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APLANIFCDBO__CTOR_OFFSET))(this);
	}
};
