#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6902730)

inline static constexpr unsigned int BaseData_TypeDefinitionIndex = 32113;

class BaseData : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BASEDATA__CTOR_OFFSET))(this);
	}
};
