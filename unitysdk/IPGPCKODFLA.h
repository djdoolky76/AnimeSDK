#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IPGPCKODFLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A168060)

inline static constexpr unsigned int IPGPCKODFLA_TypeDefinitionIndex = 58441;

class IPGPCKODFLA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGPCKODFLA__CTOR_OFFSET))(this);
	}
};
