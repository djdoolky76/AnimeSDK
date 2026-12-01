#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JLCFFGIKGBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C50150)

inline static constexpr unsigned int JLCFFGIKGBC_TypeDefinitionIndex = 68780;

class JLCFFGIKGBC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLCFFGIKGBC__CTOR_OFFSET))(this);
	}
};
