#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

#define IINNDLHGEAO__CTOR_OFFSET UNITYSDK_OFFSET(0xD058340)

inline static constexpr unsigned int IINNDLHGEAO_TypeDefinitionIndex = 56677;

class IINNDLHGEAO : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINNDLHGEAO__CTOR_OFFSET))(this);
	}
};
