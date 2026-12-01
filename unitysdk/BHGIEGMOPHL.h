#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BHGIEGMOPHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1833E1C0)

inline static constexpr unsigned int BHGIEGMOPHL_TypeDefinitionIndex = 43588;

class BHGIEGMOPHL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGIEGMOPHL__CTOR_OFFSET))(this);
	}
};
