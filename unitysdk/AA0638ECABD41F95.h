#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AA0638ECABD41F95_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD433D50)
#define AA0638ECABD41F95_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD433CE0)

inline static constexpr unsigned int AA0638ECABD41F95_TypeDefinitionIndex = 18495;

struct alignas(4) AA0638ECABD41F95
{
	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0638ECABD41F95_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0638ECABD41F95_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
