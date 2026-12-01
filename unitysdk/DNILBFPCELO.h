#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNILBFPCELO__CTOR_OFFSET UNITYSDK_OFFSET(0x20690CE0)

inline static constexpr unsigned int DNILBFPCELO_TypeDefinitionIndex = 99290;

class DNILBFPCELO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNILBFPCELO__CTOR_OFFSET))(this);
	}
};
