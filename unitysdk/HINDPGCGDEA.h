#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HINDPGCGDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A597D0)

inline static constexpr unsigned int HINDPGCGDEA_TypeDefinitionIndex = 49764;

class HINDPGCGDEA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINDPGCGDEA__CTOR_OFFSET))(this);
	}
};
