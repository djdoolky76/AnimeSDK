#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AIANKIOHCDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE7C780)

inline static constexpr unsigned int AIANKIOHCDB_TypeDefinitionIndex = 41970;

class AIANKIOHCDB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIANKIOHCDB__CTOR_OFFSET))(this);
	}
};
