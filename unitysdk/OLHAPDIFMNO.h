#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define OLHAPDIFMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A17E20)

inline static constexpr unsigned int OLHAPDIFMNO_TypeDefinitionIndex = 50083;

class OLHAPDIFMNO : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLHAPDIFMNO__CTOR_OFFSET))(this);
	}
};
