#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EADLOHEMAFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1463E930)

inline static constexpr unsigned int EADLOHEMAFK_TypeDefinitionIndex = 78120;

class EADLOHEMAFK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EADLOHEMAFK__CTOR_OFFSET))(this);
	}
};
