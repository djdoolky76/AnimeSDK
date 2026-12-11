#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define AMAZON_RUNTIME_RESPONSEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD62B330)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ResponseEventArgs_TypeDefinitionIndex = 41475;

	class ResponseEventArgs : public ::System::EventArgs
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEEVENTARGS__CTOR_OFFSET))(this);
		}
	};
}
