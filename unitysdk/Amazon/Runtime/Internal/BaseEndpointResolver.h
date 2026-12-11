#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Endpoints { class Endpoint; }
namespace Amazon::Runtime::Endpoints { class EndpointParameters; }
namespace Amazon::Runtime::Endpoints { class PropertyBag; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_APPLYCOMMONSCHEMA_OFFSET UNITYSDK_OFFSET(0xD5CD140)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_GETENDPOINT_1_OFFSET UNITYSDK_OFFSET(0xD5CD630)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_GETENDPOINT_OFFSET UNITYSDK_OFFSET(0xD5CD560)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_INJECTHOSTPREFIX_OFFSET UNITYSDK_OFFSET(0xD5CDC50)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5CC060)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_ISCRTDEPENDENCYAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD5CD3B0)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_MAPENDPOINTSPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5CE2F0)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD5CE0F0)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_PROCESSREQUESTHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5CE300)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_SERVICESPECIFICHANDLER_OFFSET UNITYSDK_OFFSET(0xD5CC090)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_SETAUTHENTICATIONANDHEADERS_OFFSET UNITYSDK_OFFSET(0xD5CC0A0)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5CD4A0)
#define AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CD550)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int BaseEndpointResolver_TypeDefinitionIndex = 41197;

	class BaseEndpointResolver : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_SupportedAuthSchemas()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BaseEndpointResolver_TypeDefinitionIndex)->GetStaticField(0x1230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER__CTOR_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void ServiceSpecificHandler(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Endpoints::EndpointParameters* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Endpoints::EndpointParameters*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_SERVICESPECIFICHANDLER_OFFSET))(this, A4EB62C3BCA300DC, ADEAA7EFA6EC9F9F);
		}

		static ::System::Void SetAuthenticationAndHeaders(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::Endpoints::Endpoint* B3EE13D8C702BF8F)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::Endpoints::Endpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_SETAUTHENTICATIONANDHEADERS_OFFSET))(F57FC2D4DBE7DE61, B3EE13D8C702BF8F);
		}

		static ::System::Boolean IsCrtDependencyAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_ISCRTDEPENDENCYAVAILABLE_OFFSET))();
		}

		::Amazon::Runtime::Endpoints::Endpoint* GetEndpoint(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::Amazon::Runtime::Endpoints::Endpoint*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_GETENDPOINT_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void InjectHostPrefix(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_INJECTHOSTPREFIX_OFFSET))(FFE2F5472A24538E);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::Amazon::Runtime::Endpoints::EndpointParameters* MapEndpointsParameters(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::Amazon::Runtime::Endpoints::EndpointParameters*(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_MAPENDPOINTSPARAMETERS_OFFSET))(this, FFE2F5472A24538E);
		}

		::System::Void ProcessRequestHandlers(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_PROCESSREQUESTHANDLERS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void ApplyCommonSchema(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::Endpoints::PropertyBag* F79046517D6578E5)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::Endpoints::PropertyBag*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_APPLYCOMMONSCHEMA_OFFSET))(F57FC2D4DBE7DE61, F79046517D6578E5);
		}

		::Amazon::Runtime::Endpoints::Endpoint* GetEndpoint_1(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::Runtime::Endpoints::EndpointParameters* ADEAA7EFA6EC9F9F)
		{
			return ((::Amazon::Runtime::Endpoints::Endpoint*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::Runtime::Endpoints::EndpointParameters*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_BASEENDPOINTRESOLVER_GETENDPOINT_1_OFFSET))(this, A4EB62C3BCA300DC, ADEAA7EFA6EC9F9F);
		}
	};
}
