#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net { class TransportContext; }
namespace System::Net::Http { class HttpContent_FixedMemoryStream; }
namespace System::Net::Http::Headers { class HttpContentHeaders; }
namespace System::Text { class Encoding; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_1_OFFSET UNITYSDK_OFFSET(0x147BDEA0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET UNITYSDK_OFFSET(0x147CD660)
#define SYSTEM_NET_HTTP_HTTPCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147CD450)
#define SYSTEM_NET_HTTP_HTTPCONTENT_CREATEFIXEDMEMORYSTREAM_OFFSET UNITYSDK_OFFSET(0x147CD940)
#define SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x147BF800)
#define SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147B8160)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GETENCODINGFROMBUFFER_OFFSET UNITYSDK_OFFSET(0x147CDA20)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x147B8810)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GET_LOADEDBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x147CDD00)
#define SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_1_OFFSET UNITYSDK_OFFSET(0x147BDDF0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x147CD880)
#define SYSTEM_NET_HTTP_HTTPCONTENT_READASBYTEARRAYASYNC_OFFSET UNITYSDK_OFFSET(0x147CD560)
#define SYSTEM_NET_HTTP_HTTPCONTENT_READASSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147C5D30)
#define SYSTEM_NET_HTTP_HTTPCONTENT_READASSTRINGASYNC_OFFSET UNITYSDK_OFFSET(0x147C69D0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_SERIALIZETOSTREAMASYNC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x147CD3D0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x147CD7E0)
#define SYSTEM_NET_HTTP_HTTPCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147BF790)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpContent_TypeDefinitionIndex = 59822;

	class HttpContent : public ::System::Object
	{
	public:
		::System::Net::Http::HttpContent_FixedMemoryStream* buffer; // 0x10
		::System::Net::Http::Headers::HttpContentHeaders* headers; // 0x18
		::System::IO::Stream* stream; // 0x20
		::System::Boolean disposed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ReadAsStringAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_READASSTRINGASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* CreateContentReadStreamAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_CREATECONTENTREADSTREAMASYNC_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* ReadAsByteArrayAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_READASBYTEARRAYASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::TransportContext* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::TransportContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET))(this, EB30153A0677D6FC, EFF8DE3240CAF48C);
		}

		::System::Net::Http::Headers::HttpContentHeaders* get_Headers()
		{
			return ((::System::Net::Http::Headers::HttpContentHeaders*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_GET_HEADERS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* ReadAsStreamAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_READASSTREAMASYNC_OFFSET))(this);
		}

		static ::System::Int32 StartsWith(::Il2CppArray<::System::Byte>* E59ACB20668AB767, ::System::Int32 A766843D968F3F74, ::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_STARTSWITH_OFFSET))(E59ACB20668AB767, A766843D968F3F74, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task* LoadIntoBufferAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET))(this);
		}

		static ::System::Net::Http::HttpContent_FixedMemoryStream* CreateFixedMemoryStream(::System::Int64 E2323D92AE05D970)
		{
			return ((::System::Net::Http::HttpContent_FixedMemoryStream*(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_CREATEFIXEDMEMORYSTREAM_OFFSET))(E2323D92AE05D970);
		}

		::System::Threading::Tasks::Task* LoadIntoBufferAsync_1(::System::Int64 E2323D92AE05D970)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_1_OFFSET))(this, E2323D92AE05D970);
		}

		static ::System::Text::Encoding* GetEncodingFromBuffer(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A766843D968F3F74, ::System::Int32& F94E9FDB727FDA52)
		{
			return ((::System::Text::Encoding*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_GETENCODINGFROMBUFFER_OFFSET))(BB05D173188559F3, A766843D968F3F74, F94E9FDB727FDA52);
		}

		::System::Threading::Tasks::Task* SerializeToStreamAsync_internal(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::TransportContext* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::TransportContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_SERIALIZETOSTREAMASYNC_INTERNAL_OFFSET))(this, EB30153A0677D6FC, EFF8DE3240CAF48C);
		}

		::System::Nullable_1<::System::Int64> get_LoadedBufferLength()
		{
			return ((::System::Nullable_1<::System::Int64>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_GET_LOADEDBUFFERLENGTH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CopyToAsync_1(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_1_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}
