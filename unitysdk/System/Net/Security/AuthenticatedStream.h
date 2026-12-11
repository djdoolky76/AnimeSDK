#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/Stream.h"

#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A87140)
#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_GET_INNERSTREAM_OFFSET UNITYSDK_OFFSET(0x14A871E0)
#define SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86FD0)

namespace System::Net::Security
{
	inline static constexpr unsigned int AuthenticatedStream_TypeDefinitionIndex = 50290;

	class AuthenticatedStream : public ::System::IO::Stream
	{
	public:
		::System::IO::Stream* _InnerStream; // 0x28
		::System::Boolean _LeaveStreamOpen; // 0x30

		::System::Void _ctor(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM__CTOR_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::IO::Stream* get_InnerStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_AUTHENTICATEDSTREAM_GET_INNERSTREAM_OFFSET))(this);
		}
	};
}
