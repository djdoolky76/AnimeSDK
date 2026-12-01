#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define JIFOELLHDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x14719BD0)

inline static constexpr unsigned int JIFOELLHDKE_TypeDefinitionIndex = 45001;

class JIFOELLHDKE : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFOELLHDKE__CTOR_OFFSET))(this);
	}
};
