#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IAsyncRequestContext; }
namespace Amazon::Runtime { class IAsyncResponseContext; }
namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }

#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_REQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD589090)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_RESPONSECONTEXT_OFFSET UNITYSDK_OFFSET(0xD5890B0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_RUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0xD589160)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_REQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD589080)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_RESPONSECONTEXT_OFFSET UNITYSDK_OFFSET(0xD5890A0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_RUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0xD5890D0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5890E0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5890C0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncExecutionContext_TypeDefinitionIndex = 40994;

	class AsyncExecutionContext : public ::System::Object
	{
	public:
		::System::Object* _RuntimeState_k__BackingField; // 0x10
		::Amazon::Runtime::IAsyncResponseContext* _ResponseContext_k__BackingField; // 0x18
		::Amazon::Runtime::IAsyncRequestContext* _RequestContext_k__BackingField; // 0x20

		::System::Void _ctor(::Amazon::Runtime::IAsyncRequestContext* FFE2F5472A24538E, ::Amazon::Runtime::IAsyncResponseContext* FF373471392B25BC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IAsyncRequestContext*, ::Amazon::Runtime::IAsyncResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT__CTOR_OFFSET))(this, FFE2F5472A24538E, FF373471392B25BC);
		}

		::System::Void _ctor_1(::System::Boolean AB063AB84D282AB6, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* ACCB40CBC2862F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT__CTOR_1_OFFSET))(this, AB063AB84D282AB6, ACCB40CBC2862F78);
		}

		::System::Void set_RequestContext(::Amazon::Runtime::IAsyncRequestContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IAsyncRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_REQUESTCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IAsyncRequestContext* get_RequestContext()
		{
			return ((::Amazon::Runtime::IAsyncRequestContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_REQUESTCONTEXT_OFFSET))(this);
		}

		::System::Void set_ResponseContext(::Amazon::Runtime::IAsyncResponseContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IAsyncResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_RESPONSECONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IAsyncResponseContext* get_ResponseContext()
		{
			return ((::Amazon::Runtime::IAsyncResponseContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_RESPONSECONTEXT_OFFSET))(this);
		}

		::System::Void set_RuntimeState(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_SET_RUNTIMESTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_RuntimeState()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCEXECUTIONCONTEXT_GET_RUNTIMESTATE_OFFSET))(this);
		}
	};
}
