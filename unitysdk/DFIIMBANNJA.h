#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFIIMBANNJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7B3F0)

inline static constexpr unsigned int DFIIMBANNJA_TypeDefinitionIndex = 35011;

class DFIIMBANNJA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIIMBANNJA__CTOR_OFFSET))(this);
	}
};
