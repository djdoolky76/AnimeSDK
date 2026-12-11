#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_FINALIZEFORREDIRECT_OFFSET UNITYSDK_OFFSET(0xD661510)
#define AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_HANDLEREDIRECT_OFFSET UNITYSDK_OFFSET(0xD660DD0)
#define AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD6614E0)
#define AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD660DC0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RedirectHandler_TypeDefinitionIndex = 41611;

	class RedirectHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Boolean HandleRedirect(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_HANDLEREDIRECT_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void FinalizeForRedirect(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::String* E1C50F250F9FD139)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_REDIRECTHANDLER_FINALIZEFORREDIRECT_OFFSET))(this, A4EB62C3BCA300DC, E1C50F250F9FD139);
		}
	};
}
