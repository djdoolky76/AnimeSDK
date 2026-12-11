#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5BFF00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5BFF60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5BFEF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BFE80)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EventStream_ReadProgress_TypeDefinitionIndex = 41147;

	class EventStream_ReadProgress : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 E51EAE4D3E1AC6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_INVOKE_OFFSET))(this, E51EAE4D3E1AC6BF);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 E51EAE4D3E1AC6BF, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_BEGININVOKE_OFFSET))(this, E51EAE4D3E1AC6BF, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_EVENTSTREAM_READPROGRESS_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
