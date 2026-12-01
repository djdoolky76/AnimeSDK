#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NDOHIEKMDIB__CTOR_OFFSET UNITYSDK_OFFSET(0x20F678B0)

inline static constexpr unsigned int NDOHIEKMDIB_TypeDefinitionIndex = 29894;

class NDOHIEKMDIB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDOHIEKMDIB__CTOR_OFFSET))(this);
	}
};
