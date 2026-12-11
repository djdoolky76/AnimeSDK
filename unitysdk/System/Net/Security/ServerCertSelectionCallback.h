#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define SYSTEM_NET_SECURITY_SERVERCERTSELECTIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A86FC0)
#define SYSTEM_NET_SECURITY_SERVERCERTSELECTIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A86F50)

namespace System::Net::Security
{
	inline static constexpr unsigned int ServerCertSelectionCallback_TypeDefinitionIndex = 50289;

	class ServerCertSelectionCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SERVERCERTSELECTIONCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* Invoke(::System::String* B466D3A419E3D75A)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SERVERCERTSELECTIONCALLBACK_INVOKE_OFFSET))(this, B466D3A419E3D75A);
		}
	};
}
