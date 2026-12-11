#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IAsyncExecutionContext; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class IResponseContext; }
namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }

#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_CREATEFROMASYNCCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6394A0)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_GET_REQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD639490)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_GET_RESPONSECONTEXT_OFFSET UNITYSDK_OFFSET(0xD639660)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_SET_REQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0xD639650)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_SET_RESPONSECONTEXT_OFFSET UNITYSDK_OFFSET(0xD639640)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6395C0)
#define AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6395D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ExecutionContext_TypeDefinitionIndex = 41497;

	class ExecutionContext : public ::System::Object
	{
	public:
		::Amazon::Runtime::IRequestContext* _RequestContext_k__BackingField; // 0x10
		::Amazon::Runtime::IResponseContext* _ResponseContext_k__BackingField; // 0x18

		::System::Void _ctor(::System::Boolean AB063AB84D282AB6, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* ACCB40CBC2862F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT__CTOR_OFFSET))(this, AB063AB84D282AB6, ACCB40CBC2862F78);
		}

		::System::Void _ctor_1(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::Amazon::Runtime::IResponseContext* FF373471392B25BC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*, ::Amazon::Runtime::IResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT__CTOR_1_OFFSET))(this, FFE2F5472A24538E, FF373471392B25BC);
		}

		::Amazon::Runtime::IRequestContext* get_RequestContext()
		{
			return ((::Amazon::Runtime::IRequestContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_GET_REQUESTCONTEXT_OFFSET))(this);
		}

		static ::Amazon::Runtime::IExecutionContext* CreateFromAsyncContext(::Amazon::Runtime::IAsyncExecutionContext* F8C01FD4B9D2365A)
		{
			return ((::Amazon::Runtime::IExecutionContext*(*)(::Amazon::Runtime::IAsyncExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_CREATEFROMASYNCCONTEXT_OFFSET))(F8C01FD4B9D2365A);
		}

		::System::Void set_ResponseContext(::Amazon::Runtime::IResponseContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IResponseContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_SET_RESPONSECONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestContext(::Amazon::Runtime::IRequestContext* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_SET_REQUESTCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::IResponseContext* get_ResponseContext()
		{
			return ((::Amazon::Runtime::IResponseContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_EXECUTIONCONTEXT_GET_RESPONSECONTEXT_OFFSET))(this);
		}
	};
}
