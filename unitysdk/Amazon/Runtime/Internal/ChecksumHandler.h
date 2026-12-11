#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class IRequest; }

#define AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD572050)
#define AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD572660)
#define AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_SHOULDSKIPCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD572090)
#define AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD572080)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ChecksumHandler_TypeDefinitionIndex = 40910;

	class ChecksumHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean ShouldSkipChecksum(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_SHOULDSKIPCHECKSUM_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CHECKSUMHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
