#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_MARSHALLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5C8D20)
#define AMAZON_RUNTIME_INTERNAL_MARSHALLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD5C74D0)
#define AMAZON_RUNTIME_INTERNAL_MARSHALLER_SETRECURSIONDETECTIONHEADER_OFFSET UNITYSDK_OFFSET(0xD5C8280)
#define AMAZON_RUNTIME_INTERNAL_MARSHALLER_SETUSERAGENTHEADER_OFFSET UNITYSDK_OFFSET(0xD5C8410)
#define AMAZON_RUNTIME_INTERNAL_MARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A0CE0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Marshaller_TypeDefinitionIndex = 41178;

	class Marshaller : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MARSHALLER_PREINVOKE_OFFSET))(A4EB62C3BCA300DC);
		}

		static ::System::Void SetRecursionDetectionHeader(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MARSHALLER_SETRECURSIONDETECTIONHEADER_OFFSET))(F08A4B5855D50CFE);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MARSHALLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void SetUserAgentHeader(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_MARSHALLER_SETUSERAGENTHEADER_OFFSET))(FFE2F5472A24538E);
		}
	};
}
