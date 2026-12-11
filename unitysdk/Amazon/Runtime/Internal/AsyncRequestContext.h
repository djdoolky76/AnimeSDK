#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/RequestContext.h"

namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }
namespace System { class AsyncCallback; }
namespace System { class Object; }

#define AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD592080)
#define AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD5920B0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xD5920A0)
#define AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_SET_STATE_OFFSET UNITYSDK_OFFSET(0xD592090)
#define AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD589150)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRequestContext_TypeDefinitionIndex = 41030;

	class AsyncRequestContext : public ::Amazon::Runtime::Internal::RequestContext
	{
	public:
		::System::AsyncCallback* _Callback_k__BackingField; // 0xA0
		::System::Object* _State_k__BackingField; // 0xA8

		::System::Void _ctor(::System::Boolean AB063AB84D282AB6, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* ACCB40CBC2862F78)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT__CTOR_OFFSET))(this, AB063AB84D282AB6, ACCB40CBC2862F78);
		}

		::System::AsyncCallback* get_Callback()
		{
			return ((::System::AsyncCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_State(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Callback(::System::AsyncCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::AsyncCallback*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_State()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCREQUESTCONTEXT_GET_STATE_OFFSET))(this);
		}
	};
}
