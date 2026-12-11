#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebReadStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_BUFFEREDREADSTREAM_PROCESSREADASYNC_OFFSET UNITYSDK_OFFSET(0x14A93220)
#define SYSTEM_NET_BUFFEREDREADSTREAM_TRYREADFROMBUFFER_OFFSET UNITYSDK_OFFSET(0x14A71170)
#define SYSTEM_NET_BUFFEREDREADSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A71C10)

namespace System::Net
{
	inline static constexpr unsigned int BufferedReadStream_TypeDefinitionIndex = 50335;

	class BufferedReadStream : public ::System::Net::WebReadStream
	{
	public:
		::System::Net::BufferOffsetSize* readBuffer; // 0x40

		::System::Void _ctor(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A3E079D65E44F451, ::System::Net::BufferOffsetSize* B377B1BCF0C1E687)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::IO::Stream*, ::System::Net::BufferOffsetSize*))((::PBYTE)hIl2Cpp + SYSTEM_NET_BUFFEREDREADSTREAM__CTOR_OFFSET))(this, AB15D141AA907F63, A3E079D65E44F451, B377B1BCF0C1E687);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ProcessReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_BUFFEREDREADSTREAM_PROCESSREADASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}

		::System::Boolean TryReadFromBuffer(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_BUFFEREDREADSTREAM_TRYREADFROMBUFFER_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, EA4F97DD668BF1E6);
		}
	};
}
