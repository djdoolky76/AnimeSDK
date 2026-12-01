#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OBIMOHKLLNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0A400)

inline static constexpr unsigned int OBIMOHKLLNE_TypeDefinitionIndex = 61311;

class OBIMOHKLLNE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIMOHKLLNE__CTOR_OFFSET))(this);
	}
};
