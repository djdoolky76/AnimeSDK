#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FNMIFBKPLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x2150F9D0)

inline static constexpr unsigned int FNMIFBKPLFG_TypeDefinitionIndex = 29182;

class FNMIFBKPLFG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMIFBKPLFG__CTOR_OFFSET))(this);
	}
};
