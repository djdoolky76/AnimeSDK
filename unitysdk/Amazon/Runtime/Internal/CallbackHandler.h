#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { template <typename T> class Action_1; }

#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_GET_ONPOSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C280)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_GET_ONPREINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C360)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD59C2A0)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_POSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C300)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C240)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_RAISEONPOSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C320)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_RAISEONPREINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C260)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_SET_ONPOSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C350)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_SET_ONPREINVOKE_OFFSET UNITYSDK_OFFSET(0xD59C290)
#define AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD59C340)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CallbackHandler_TypeDefinitionIndex = 41053;

	class CallbackHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Action_1<::Amazon::Runtime::IExecutionContext*>* _OnPostInvoke_k__BackingField; // 0x28
		::System::Action_1<::Amazon::Runtime::IExecutionContext*>* _OnPreInvoke_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Action_1<::Amazon::Runtime::IExecutionContext*>* get_OnPostInvoke()
		{
			return ((::System::Action_1<::Amazon::Runtime::IExecutionContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_GET_ONPOSTINVOKE_OFFSET))(this);
		}

		::System::Void set_OnPreInvoke(::System::Action_1<::Amazon::Runtime::IExecutionContext*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Amazon::Runtime::IExecutionContext*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_SET_ONPREINVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void RaiseOnPostInvoke(::Amazon::Runtime::IExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_RAISEONPOSTINVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void PostInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_POSTINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void RaiseOnPreInvoke(::Amazon::Runtime::IExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_RAISEONPREINVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void set_OnPostInvoke(::System::Action_1<::Amazon::Runtime::IExecutionContext*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Amazon::Runtime::IExecutionContext*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_SET_ONPOSTINVOKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::Amazon::Runtime::IExecutionContext*>* get_OnPreInvoke()
		{
			return ((::System::Action_1<::Amazon::Runtime::IExecutionContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CALLBACKHANDLER_GET_ONPREINVOKE_OFFSET))(this);
		}
	};
}
