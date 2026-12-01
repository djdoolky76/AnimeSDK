#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFIONFHHJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1963AEF0)

inline static constexpr unsigned int DFIONFHHJNA_TypeDefinitionIndex = 61571;

class DFIONFHHJNA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIONFHHJNA__CTOR_OFFSET))(this);
	}
};
