#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IGLDJPHPAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x156086E0)

inline static constexpr unsigned int IGLDJPHPAPE_TypeDefinitionIndex = 40920;

class IGLDJPHPAPE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGLDJPHPAPE__CTOR_OFFSET))(this);
	}
};
