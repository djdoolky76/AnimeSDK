#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime { class RequestEventArgs; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_REQUESTEVENTHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD555580)
#define AMAZON_RUNTIME_REQUESTEVENTHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD555450)
#define AMAZON_RUNTIME_REQUESTEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD555440)
#define AMAZON_RUNTIME_REQUESTEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD555460)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RequestEventHandler_TypeDefinitionIndex = 40827;

	class RequestEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REQUESTEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::RequestEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::RequestEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REQUESTEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REQUESTEVENTHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::RequestEventArgs* E0AE31CDB5AC59D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::RequestEventArgs*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_REQUESTEVENTHANDLER_BEGININVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
