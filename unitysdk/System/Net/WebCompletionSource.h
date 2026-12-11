#pragma once
#include "unitysdk/unitysdk.h"

#define SYSTEM_NET_WEBCOMPLETIONSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14648DF0)

namespace System::Net
{
	inline static constexpr unsigned int WebCompletionSource_TypeDefinitionIndex = 49717;

	class WebCompletionSource
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCOMPLETIONSOURCE__CTOR_OFFSET))(this);
		}
	};
}
