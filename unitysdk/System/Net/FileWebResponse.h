#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAccess.h"
#include "unitysdk/System/Net/CloseExState.h"
#include "unitysdk/System/Net/WebResponse.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net { class FileWebRequest; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_NET_FILEWEBRESPONSE_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x14A9BF20)
#define SYSTEM_NET_FILEWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A9C950)
#define SYSTEM_NET_FILEWEBRESPONSE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14A9BF90)
#define SYSTEM_NET_FILEWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x14A9C420)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14A9C580)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14A9BE90)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14A9C9E0)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x14A9C0C0)
#define SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET UNITYSDK_OFFSET(0x14A9C2A0)
#define SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14A9C550)
#define SYSTEM_NET_FILEWEBRESPONSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A9C5F0)
#define SYSTEM_NET_FILEWEBRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9C130)

namespace System::Net
{
	inline static constexpr unsigned int FileWebResponse_TypeDefinitionIndex = 50364;

	class FileWebResponse : public ::System::Net::WebResponse
	{
	public:
		::System::Net::WebHeaderCollection* m_headers; // 0x20
		::System::IO::Stream* m_stream; // 0x28
		::System::Uri* m_uri; // 0x30
		::System::Boolean m_closed; // 0x38
		::System::Byte _padding0[0x3];
		::System::IO::FileAccess m_fileAccess; // 0x3C
		::System::Int64 m_contentLength; // 0x40

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE__CTOR_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Void _ctor_1(::System::Net::FileWebRequest* F57FC2D4DBE7DE61, ::System::Uri* A5C4E8F89092F484, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::Boolean B77F97CD7F99FB6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::FileWebRequest*, ::System::Uri*, ::System::IO::FileAccess, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE__CTOR_1_OFFSET))(this, F57FC2D4DBE7DE61, A5C4E8F89092F484, A307C9D4A49A80E6, B77F97CD7F99FB6D);
		}

		::System::String* get_ContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTTYPE_OFFSET))(this);
		}

		::System::Void CheckDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_CHECKDISPOSED_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Uri* get_ResponseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GET_RESPONSEURI_OFFSET))(this);
		}

		::System::Void System_Net_ICloseEx_CloseEx(::System::Net::CloseExState F74AB93DD50AC505)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::CloseExState))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET))(this, F74AB93DD50AC505);
		}

		::System::IO::Stream* GetResponseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GETRESPONSESTREAM_OFFSET))(this);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_CLOSE_OFFSET))(this);
		}

		::System::Net::WebHeaderCollection* get_Headers()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FILEWEBRESPONSE_GET_HEADERS_OFFSET))(this);
		}
	};
}
