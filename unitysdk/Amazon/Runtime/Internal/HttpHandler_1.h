#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { template <typename T> class IHttpRequestFactory_1; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpHandler_1_TypeDefinitionIndex = 41274;

	template <typename T>
	class HttpHandler_1 : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::System::Boolean _disposed; // 0x0
		::Amazon::Runtime::IHttpRequestFactory_1<T>* _requestFactory; // 0x0
		::System::Object* _CallbackSender_k__BackingField; // 0x0
	};
}
