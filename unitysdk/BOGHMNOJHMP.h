#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BOGHMNOJHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x181B4230)

inline static constexpr unsigned int BOGHMNOJHMP_TypeDefinitionIndex = 94644;

class BOGHMNOJHMP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGHMNOJHMP__CTOR_OFFSET))(this);
	}
};
