#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNKKGPFLFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD1B20)

inline static constexpr unsigned int GNKKGPFLFDM_TypeDefinitionIndex = 47334;

class GNKKGPFLFDM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKKGPFLFDM__CTOR_OFFSET))(this);
	}
};
