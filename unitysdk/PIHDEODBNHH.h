#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIHDEODBNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E64730)

inline static constexpr unsigned int PIHDEODBNHH_TypeDefinitionIndex = 97118;

class PIHDEODBNHH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHDEODBNHH__CTOR_OFFSET))(this);
	}
};
