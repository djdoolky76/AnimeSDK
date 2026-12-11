#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace System { class Uri; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_DETERMINEENDPOINT_1_OFFSET UNITYSDK_OFFSET(0xD60DB40)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_DETERMINEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD60DA30)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_INJECTHOSTPREFIX_OFFSET UNITYSDK_OFFSET(0xD60D5A0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD60DFE0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD60D780)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD60DA20)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointResolver_TypeDefinitionIndex = 41366;

	class EndpointResolver : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER__CTOR_OFFSET))(this);
		}

		static ::System::Uri* InjectHostPrefix(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::Uri* B3EE13D8C702BF8F)
		{
			return ((::System::Uri*(*)(::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::IRequest*, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_INJECTHOSTPREFIX_OFFSET))(F060E33C3417F783, F57FC2D4DBE7DE61, B3EE13D8C702BF8F);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Uri* DetermineEndpoint(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Uri*(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_DETERMINEENDPOINT_OFFSET))(this, FFE2F5472A24538E);
		}

		static ::System::Uri* DetermineEndpoint_1(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Uri*(*)(::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_DETERMINEENDPOINT_1_OFFSET))(F060E33C3417F783, F57FC2D4DBE7DE61);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTRESOLVER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
