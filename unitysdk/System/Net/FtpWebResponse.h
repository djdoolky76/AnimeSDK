#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/FtpStatusCode.h"
#include "unitysdk/System/Net/WebResponse.h"
#include "unitysdk/System/DateTime.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net { class WebHeaderCollection; }

#define SYSTEM_NET_FTPWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A9ED50)
#define SYSTEM_NET_FTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x14A9EF20)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14A9EF10)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14A9F130)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x14A9EF90)
#define SYSTEM_NET_FTPWEBRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x14A9EFA0)
#define SYSTEM_NET_FTPWEBRESPONSE_SETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x14A9EE90)
#define SYSTEM_NET_FTPWEBRESPONSE_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0x14A9F120)
#define SYSTEM_NET_FTPWEBRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9EFB0)

namespace System::Net
{
	inline static constexpr unsigned int FtpWebResponse_TypeDefinitionIndex = 50374;

	class FtpWebResponse : public ::System::Net::WebResponse
	{
	public:
		::System::IO::Stream* _responseStream; // 0x20
		::System::String* _welcomeMessage; // 0x28
		::System::String* _statusLine; // 0x30
		::System::Uri* _responseUri; // 0x38
		::System::String* _exitMessage; // 0x40
		::System::Net::WebHeaderCollection* _ftpRequestHeaders; // 0x48
		::System::String* _bannerMessage; // 0x50
		::System::DateTime _lastModified; // 0x58
		::System::Net::FtpStatusCode _statusCode; // 0x60
		::System::Byte _padding0[0x4];
		::System::Int64 _contentLength; // 0x68

		::System::Void _ctor(::System::IO::Stream* A6069F2EB7A89043, ::System::Int64 EAEC54E56CAC6B66, ::System::Uri* A0E4AA57BECCAE8D, ::System::Net::FtpStatusCode F50E3432EB28C8F0, ::System::String* B6CF9EC5C62E685C, ::System::DateTime A65385E96A558B94, ::System::String* A5A6020B73707EC8, ::System::String* F2DF297C17B9923B, ::System::String* E8D04834C3ADFBEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int64, ::System::Uri*, ::System::Net::FtpStatusCode, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE__CTOR_OFFSET))(this, A6069F2EB7A89043, EAEC54E56CAC6B66, A0E4AA57BECCAE8D, F50E3432EB28C8F0, B6CF9EC5C62E685C, A65385E96A558B94, A5A6020B73707EC8, F2DF297C17B9923B, E8D04834C3ADFBEC);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_CLOSE_OFFSET))(this);
		}

		::System::Void SetResponseStream(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_SETRESPONSESTREAM_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::IO::Stream* GetResponseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_GETRESPONSESTREAM_OFFSET))(this);
		}

		::System::Uri* get_ResponseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_GET_RESPONSEURI_OFFSET))(this);
		}

		::System::Net::FtpStatusCode get_StatusCode()
		{
			return ((::System::Net::FtpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Void UpdateStatus(::System::Net::FtpStatusCode F50E3432EB28C8F0, ::System::String* B6CF9EC5C62E685C, ::System::String* E8D04834C3ADFBEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::FtpStatusCode, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_UPDATESTATUS_OFFSET))(this, F50E3432EB28C8F0, B6CF9EC5C62E685C, E8D04834C3ADFBEC);
		}

		::System::Net::WebHeaderCollection* get_Headers()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBRESPONSE_GET_HEADERS_OFFSET))(this);
		}
	};
}
