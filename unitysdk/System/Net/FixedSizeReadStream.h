#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebReadStream.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::IO { class Stream; }
namespace System::Net { class WebOperation; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_FIXEDSIZEREADSTREAM_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14A1D480)
#define SYSTEM_NET_FIXEDSIZEREADSTREAM_PROCESSREADASYNC_OFFSET UNITYSDK_OFFSET(0x14A1D320)
#define SYSTEM_NET_FIXEDSIZEREADSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1D430)

namespace System::Net
{
	inline static constexpr unsigned int FixedSizeReadStream_TypeDefinitionIndex = 49950;

	class FixedSizeReadStream : public ::System::Net::WebReadStream
	{
	public:
		::System::Int64 _ContentLength_k__BackingField; // 0x40
		::System::Int64 position; // 0x48

		::System::Void _ctor(::System::Net::WebOperation* AB15D141AA907F63, ::System::IO::Stream* A3E079D65E44F451, ::System::Int64 EAEC54E56CAC6B66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::IO::Stream*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_FIXEDSIZEREADSTREAM__CTOR_OFFSET))(this, AB15D141AA907F63, A3E079D65E44F451, EAEC54E56CAC6B66);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ProcessReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_FIXEDSIZEREADSTREAM_PROCESSREADASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F1DBA2B15F6F3AC5);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FIXEDSIZEREADSTREAM_GET_CONTENTLENGTH_OFFSET))(this);
		}
	};
}
