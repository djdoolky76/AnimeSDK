#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BJKBFBOIBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x16A85AF0)

inline static constexpr unsigned int BJKBFBOIBHD_TypeDefinitionIndex = 64317;

class BJKBFBOIBHD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKBFBOIBHD__CTOR_OFFSET))(this);
	}
};
