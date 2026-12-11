#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime { class ResponseEventArgs; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_RESPONSEEVENTHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD58EF60)
#define AMAZON_RUNTIME_RESPONSEEVENTHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD58EFA0)
#define AMAZON_RUNTIME_RESPONSEEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD58EF50)
#define AMAZON_RUNTIME_RESPONSEEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD58EE30)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ResponseEventHandler_TypeDefinitionIndex = 41014;

	class ResponseEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::ResponseEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::ResponseEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::ResponseEventArgs* E0AE31CDB5AC59D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::ResponseEventArgs*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEEVENTHANDLER_BEGININVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEEVENTHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
