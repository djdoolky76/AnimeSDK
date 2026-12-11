#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define B737EEA18401EA63__CTOR_OFFSET UNITYSDK_OFFSET(0xCF24D10)

inline static constexpr unsigned int B737EEA18401EA63_TypeDefinitionIndex = 16814;

class B737EEA18401EA63 : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B737EEA18401EA63__CTOR_OFFSET))(this);
	}
};
