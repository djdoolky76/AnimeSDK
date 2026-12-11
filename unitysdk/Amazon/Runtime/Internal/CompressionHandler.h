#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }

#define AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5B41B0)
#define AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD5B41E0)
#define AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A0CD0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CompressionHandler_TypeDefinitionIndex = 41122;

	class CompressionHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_COMPRESSIONHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
