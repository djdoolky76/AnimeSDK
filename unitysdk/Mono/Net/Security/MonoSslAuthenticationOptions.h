#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Security { class ServerCertSelectionCallback; }

#define MONO_NET_SECURITY_MONOSSLAUTHENTICATIONOPTIONS_GET_SERVERCERTSELECTIONDELEGATE_OFFSET UNITYSDK_OFFSET(0x149F1080)
#define MONO_NET_SECURITY_MONOSSLAUTHENTICATIONOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x149F1070)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MonoSslAuthenticationOptions_TypeDefinitionIndex = 49832;

	class MonoSslAuthenticationOptions : public ::System::Object
	{
	public:
		::System::Net::Security::ServerCertSelectionCallback* _ServerCertSelectionDelegate_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLAUTHENTICATIONOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Net::Security::ServerCertSelectionCallback* get_ServerCertSelectionDelegate()
		{
			return ((::System::Net::Security::ServerCertSelectionCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLAUTHENTICATIONOPTIONS_GET_SERVERCERTSELECTIONDELEGATE_OFFSET))(this);
		}
	};
}
