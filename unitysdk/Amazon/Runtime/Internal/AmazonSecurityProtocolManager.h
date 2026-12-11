#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER_ISSECURITYPROTOCOLSYSTEMDEFAULT_OFFSET UNITYSDK_OFFSET(0xD612920)
#define AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER_UPDATEPROTOCOLSTOSUPPORTED_OFFSET UNITYSDK_OFFSET(0xD6129A0)
#define AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD612BF0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AmazonSecurityProtocolManager_TypeDefinitionIndex = 41373;

	class AmazonSecurityProtocolManager : public ::System::Object
	{
	public:
		// static const ::System::Net::SecurityProtocolType Tls11 = 0x300; // 0x0
		// static const ::System::Net::SecurityProtocolType Tls12 = 0xC00; // 0x0
		// static const ::System::Net::SecurityProtocolType SupportedTls = 0xF00; // 0x0
		// static const ::System::Net::SecurityProtocolType SystemDefault = 0x0; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSecurityProtocolSystemDefault()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER_ISSECURITYPROTOCOLSYSTEMDEFAULT_OFFSET))(this);
		}

		::System::Void UpdateProtocolsToSupported()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AMAZONSECURITYPROTOCOLMANAGER_UPDATEPROTOCOLSTOSUPPORTED_OFFSET))(this);
		}
	};
}
