#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNAKNKMFEDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1301A7E0)

inline static constexpr unsigned int GNAKNKMFEDK_TypeDefinitionIndex = 53975;

class GNAKNKMFEDK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAKNKMFEDK__CTOR_OFFSET))(this);
	}
};
