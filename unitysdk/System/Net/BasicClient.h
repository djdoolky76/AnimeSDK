#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net { class Authorization; }
namespace System::Net { class ICredentials; }
namespace System::Net { class WebRequest; }

#define SYSTEM_NET_BASICCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x14A241D0)
#define SYSTEM_NET_BASICCLIENT_GETBYTES_OFFSET UNITYSDK_OFFSET(0x14A24120)
#define SYSTEM_NET_BASICCLIENT_GET_AUTHENTICATIONTYPE_OFFSET UNITYSDK_OFFSET(0x14A240F0)
#define SYSTEM_NET_BASICCLIENT_INTERNALAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x14A23CD0)
#define SYSTEM_NET_BASICCLIENT_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x14A23CC0)
#define SYSTEM_NET_BASICCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A23CB0)

namespace System::Net
{
	inline static constexpr unsigned int BasicClient_TypeDefinitionIndex = 49976;

	class BasicClient : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT__CTOR_OFFSET))(this);
		}

		::System::Net::Authorization* PreAuthenticate(::System::Net::WebRequest* AD3F9FE6D6D2E1D4, ::System::Net::ICredentials* FA6700F80303945A)
		{
			return ((::System::Net::Authorization*(*)(::PVOID, ::System::Net::WebRequest*, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT_PREAUTHENTICATE_OFFSET))(this, AD3F9FE6D6D2E1D4, FA6700F80303945A);
		}

		::System::String* get_AuthenticationType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT_GET_AUTHENTICATIONTYPE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes(::System::String* B672955B96487E21)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT_GETBYTES_OFFSET))(B672955B96487E21);
		}

		static ::System::Net::Authorization* InternalAuthenticate(::System::Net::WebRequest* AD3F9FE6D6D2E1D4, ::System::Net::ICredentials* FA6700F80303945A)
		{
			return ((::System::Net::Authorization*(*)(::System::Net::WebRequest*, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT_INTERNALAUTHENTICATE_OFFSET))(AD3F9FE6D6D2E1D4, FA6700F80303945A);
		}

		::System::Net::Authorization* Authenticate(::System::String* E324F75A0F51A0EF, ::System::Net::WebRequest* AD3F9FE6D6D2E1D4, ::System::Net::ICredentials* FA6700F80303945A)
		{
			return ((::System::Net::Authorization*(*)(::PVOID, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + SYSTEM_NET_BASICCLIENT_AUTHENTICATE_OFFSET))(this, E324F75A0F51A0EF, AD3F9FE6D6D2E1D4, FA6700F80303945A);
		}
	};
}
