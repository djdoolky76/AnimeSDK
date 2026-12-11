#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define EEA89E62E8CB810A__CTOR_OFFSET UNITYSDK_OFFSET(0x8D13A40)

inline static constexpr unsigned int EEA89E62E8CB810A_TypeDefinitionIndex = 20998;

class EEA89E62E8CB810A : public ::System::Attribute
{
public:
	::System::Single A9B543FB0CE9D405; // 0x10

	::System::Void _ctor(::System::Single A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EEA89E62E8CB810A__CTOR_OFFSET))(this, A9B543FB0CE9D405);
	}
};
