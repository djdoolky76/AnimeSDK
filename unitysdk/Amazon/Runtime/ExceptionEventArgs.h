#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define AMAZON_RUNTIME_EXCEPTIONEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD56A130)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ExceptionEventArgs_TypeDefinitionIndex = 40887;

	class ExceptionEventArgs : public ::System::EventArgs
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EXCEPTIONEVENTARGS__CTOR_OFFSET))(this);
		}
	};
}
