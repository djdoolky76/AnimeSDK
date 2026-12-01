#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MHBMINCMHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x148E5710)

inline static constexpr unsigned int MHBMINCMHGP_TypeDefinitionIndex = 61896;

class MHBMINCMHGP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHBMINCMHGP__CTOR_OFFSET))(this);
	}
};
