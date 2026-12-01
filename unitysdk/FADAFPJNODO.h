#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FADAFPJNODO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x171B0240)
#define FADAFPJNODO__CTOR_OFFSET UNITYSDK_OFFSET(0x171B0290)

inline static constexpr unsigned int FADAFPJNODO_TypeDefinitionIndex = 75965;

class FADAFPJNODO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADAFPJNODO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FADAFPJNODO_POLALEFBFPL_OFFSET))(this);
	}
};
