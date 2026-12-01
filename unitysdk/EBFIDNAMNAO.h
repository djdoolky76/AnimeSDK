#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBFIDNAMNAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1443C0B0)

inline static constexpr unsigned int EBFIDNAMNAO_TypeDefinitionIndex = 43824;

class EBFIDNAMNAO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBFIDNAMNAO__CTOR_OFFSET))(this);
	}
};
