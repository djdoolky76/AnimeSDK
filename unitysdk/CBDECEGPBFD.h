#pragma once
#include "unitysdk/unitysdk.h"

#define CBDECEGPBFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1542C640)

inline static constexpr unsigned int CBDECEGPBFD_TypeDefinitionIndex = 44968;

class CBDECEGPBFD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDECEGPBFD__CTOR_OFFSET))(this);
	}
};
