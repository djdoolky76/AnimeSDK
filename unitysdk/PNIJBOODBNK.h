#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define PNIJBOODBNK__CTOR_OFFSET UNITYSDK_OFFSET(0x217E51C0)

inline static constexpr unsigned int PNIJBOODBNK_TypeDefinitionIndex = 6990;

class PNIJBOODBNK : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIJBOODBNK__CTOR_OFFSET))(this);
	}
};
