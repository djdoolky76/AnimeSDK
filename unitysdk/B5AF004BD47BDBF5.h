#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B5AF004BD47BDBF5_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0x9C4EE30)

inline static constexpr unsigned int B5AF004BD47BDBF5_TypeDefinitionIndex = 22582;

struct alignas(8) B5AF004BD47BDBF5
{
	::System::String* E42DC800297712AA; // 0x10
	::System::String* E1893B79B2C3361E; // 0x18
	::System::String* B2DF82E04210E082; // 0x20

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B5AF004BD47BDBF5_ADED86E8121898D5_OFFSET))(this);
	}
};
