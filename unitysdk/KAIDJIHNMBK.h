#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define KAIDJIHNMBK__CTOR_OFFSET UNITYSDK_OFFSET(0x210B7E90)

inline static constexpr unsigned int KAIDJIHNMBK_TypeDefinitionIndex = 29982;

class KAIDJIHNMBK : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIDJIHNMBK__CTOR_OFFSET))(this);
	}
};
