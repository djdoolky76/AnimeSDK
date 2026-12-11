#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define AMAZON_RUNTIME_REQUESTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F4440)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RequestEventArgs_TypeDefinitionIndex = 41351;

	class RequestEventArgs : public ::System::EventArgs
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REQUESTEVENTARGS__CTOR_OFFSET))(this);
		}
	};
}
