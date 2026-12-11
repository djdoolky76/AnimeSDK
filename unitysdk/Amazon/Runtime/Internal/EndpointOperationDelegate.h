#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime::Internal { class DiscoveryEndpointBase; }
namespace Amazon::Runtime::Internal { class EndpointOperationContextBase; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD6089E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD6089D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD6089C0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6088A0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointOperationDelegate_TypeDefinitionIndex = 41355;

	class EndpointOperationDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* Invoke(::Amazon::Runtime::Internal::EndpointOperationContextBase* EFF8DE3240CAF48C)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointOperationContextBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::Internal::DiscoveryEndpointBase*>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::Amazon::Runtime::Internal::EndpointOperationContextBase* EFF8DE3240CAF48C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointOperationContextBase*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONDELEGATE_BEGININVOKE_OFFSET))(this, EFF8DE3240CAF48C, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
