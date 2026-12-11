#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebReadStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Net { class MonoChunkParser; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_MONOCHUNKSTREAM_FINISHREADING_OFFSET UNITYSDK_OFFSET(0x14659DF0)
#define SYSTEM_NET_MONOCHUNKSTREAM_GET_DECODER_OFFSET UNITYSDK_OFFSET(0x14659D60)
#define SYSTEM_NET_MONOCHUNKSTREAM_PROCESSREADASYNC_OFFSET UNITYSDK_OFFSET(0x14659FC0)
#define SYSTEM_NET_MONOCHUNKSTREAM_THROWEXPECTINGCHUNKTRAILER_OFFSET UNITYSDK_OFFSET(0x14659D80)
#define SYSTEM_NET_MONOCHUNKSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14659ED0)
#define SYSTEM_NET_MONOCHUNKSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0x14659D70)

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkStream_TypeDefinitionIndex = 49758;

	class MonoChunkStream : public ::System::Net::WebReadStream
	{
	public:
		::System::Net::WebHeaderCollection* _Headers_k__BackingField; // 0x40
		::System::Net::MonoChunkParser* _Decoder_k__BackingField; // 0x48

		::System::Void _ctor(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A3E079D65E44F451, ::System::Net::WebHeaderCollection* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::IO::Stream*, ::System::Net::WebHeaderCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM__CTOR_OFFSET))(this, AB15D141AA907F63, A3E079D65E44F451, F08A4B5855D50CFE);
		}

		::System::Net::MonoChunkParser* get_Decoder()
		{
			return ((::System::Net::MonoChunkParser*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM_GET_DECODER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* __n__0(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM___N__0_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		static ::System::Void ThrowExpectingChunkTrailer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM_THROWEXPECTINGCHUNKTRAILER_OFFSET))();
		}

		::System::Threading::Tasks::Task* FinishReading(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM_FINISHREADING_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ProcessReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM_PROCESSREADASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}
	};
}
