#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/ContentDecodeStream_Mode.h"
#include "unitysdk/System/Net/WebReadStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_CONTENTDECODESTREAM_CREATE_OFFSET UNITYSDK_OFFSET(0x1462CAA0)
#define SYSTEM_NET_CONTENTDECODESTREAM_FINISHREADING_OFFSET UNITYSDK_OFFSET(0x1462C9F0)
#define SYSTEM_NET_CONTENTDECODESTREAM_GET_ORIGINALINNERSTREAM_OFFSET UNITYSDK_OFFSET(0x1462C9E0)
#define SYSTEM_NET_CONTENTDECODESTREAM_PROCESSREADASYNC_OFFSET UNITYSDK_OFFSET(0x1462CBF0)
#define SYSTEM_NET_CONTENTDECODESTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1462CBA0)

namespace System::Net
{
	inline static constexpr unsigned int ContentDecodeStream_TypeDefinitionIndex = 49667;

	class ContentDecodeStream : public ::System::Net::WebReadStream
	{
	public:
		::System::IO::Stream* _OriginalInnerStream_k__BackingField; // 0x40

		::System::Void _ctor(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A9620CB2B957C814, ::System::IO::Stream* E85093B0E240A051)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::IO::Stream*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTENTDECODESTREAM__CTOR_OFFSET))(this, AB15D141AA907F63, A9620CB2B957C814, E85093B0E240A051);
		}

		::System::IO::Stream* get_OriginalInnerStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTENTDECODESTREAM_GET_ORIGINALINNERSTREAM_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FinishReading(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTENTDECODESTREAM_FINISHREADING_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		static ::System::Net::ContentDecodeStream* Create(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A3E079D65E44F451, ::System::Net::ContentDecodeStream_Mode AD0883B4E44D676B)
		{
			return ((::System::Net::ContentDecodeStream*(*)(::System::Net::WebOperation*, ::System::IO::Stream*, ::System::Net::ContentDecodeStream_Mode))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTENTDECODESTREAM_CREATE_OFFSET))(AB15D141AA907F63, A3E079D65E44F451, AD0883B4E44D676B);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ProcessReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_CONTENTDECODESTREAM_PROCESSREADASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}
	};
}
