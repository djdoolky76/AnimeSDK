#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PDMLIPFFEIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5EF1E0)

inline static constexpr unsigned int PDMLIPFFEIO_TypeDefinitionIndex = 73558;

class PDMLIPFFEIO : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMLIPFFEIO__CTOR_OFFSET))(this);
	}
};
