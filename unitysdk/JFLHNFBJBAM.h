#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define JFLHNFBJBAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A094550)

inline static constexpr unsigned int JFLHNFBJBAM_TypeDefinitionIndex = 72904;

class JFLHNFBJBAM : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLHNFBJBAM__CTOR_OFFSET))(this);
	}
};
