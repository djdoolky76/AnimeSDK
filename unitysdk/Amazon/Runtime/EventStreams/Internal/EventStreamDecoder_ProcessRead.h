#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5FEFC0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5FF050)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5FEFA0)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FEF20)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamDecoder_ProcessRead_TypeDefinitionIndex = 41319;

	class EventStreamDecoder_ProcessRead : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_INVOKE_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_BEGININVOKE_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODER_PROCESSREAD_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
