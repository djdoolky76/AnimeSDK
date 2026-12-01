#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PPCODEPJHNO__CTOR_OFFSET UNITYSDK_OFFSET(0x217E51D0)

inline static constexpr unsigned int PPCODEPJHNO_TypeDefinitionIndex = 6992;

class PPCODEPJHNO : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCODEPJHNO__CTOR_OFFSET))(this);
	}
};
