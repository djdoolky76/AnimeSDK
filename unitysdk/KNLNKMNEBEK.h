#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKJLMPBIKDI.h"

#define KNLNKMNEBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x159556A0)

inline static constexpr unsigned int KNLNKMNEBEK_TypeDefinitionIndex = 51712;

class KNLNKMNEBEK : public ::NKJLMPBIKDI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLNKMNEBEK__CTOR_OFFSET))(this);
	}
};
