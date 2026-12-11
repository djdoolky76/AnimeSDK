#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACF570223727C844.h"

#define FB653980A9924A32_B27A3492D7593F7A_OFFSET UNITYSDK_OFFSET(0x8938360)
#define FB653980A9924A32__CTOR_OFFSET UNITYSDK_OFFSET(0x89382B0)

inline static constexpr unsigned int FB653980A9924A32_TypeDefinitionIndex = 19787;

class FB653980A9924A32 : public ::ACF570223727C844
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB653980A9924A32__CTOR_OFFSET))(this);
	}

	::System::Boolean B27A3492D7593F7A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FB653980A9924A32_B27A3492D7593F7A_OFFSET))(this);
	}
};
