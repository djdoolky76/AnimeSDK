#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/FtpStatusCode.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_NETRES_GETWEBSTATUSCODESTRING_OFFSET UNITYSDK_OFFSET(0x14AF2AA0)
#define SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_1_OFFSET UNITYSDK_OFFSET(0x14AF2280)
#define SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET UNITYSDK_OFFSET(0x14AF0BE0)

namespace System::Net
{
	inline static constexpr unsigned int NetRes_TypeDefinitionIndex = 50598;

	class NetRes : public ::System::Object
	{
	public:
		static ::System::String* GetWebStatusString(::System::Net::WebExceptionStatus AEFBB124AAAACA4A)
		{
			return ((::System::String*(*)(::System::Net::WebExceptionStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET))(AEFBB124AAAACA4A);
		}

		static ::System::String* GetWebStatusString_1(::System::String* E6233E69BEB03D94, ::System::Net::WebExceptionStatus AEFBB124AAAACA4A)
		{
			return ((::System::String*(*)(::System::String*, ::System::Net::WebExceptionStatus))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_1_OFFSET))(E6233E69BEB03D94, AEFBB124AAAACA4A);
		}

		static ::System::String* GetWebStatusCodeString(::System::Net::FtpStatusCode F50E3432EB28C8F0, ::System::String* B4F44C3A4F26B2CD)
		{
			return ((::System::String*(*)(::System::Net::FtpStatusCode, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETRES_GETWEBSTATUSCODESTRING_OFFSET))(F50E3432EB28C8F0, B4F44C3A4F26B2CD);
		}
	};
}
