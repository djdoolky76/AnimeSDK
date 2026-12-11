#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Configuration/ConfigurationElement.h"

#define SYSTEM_CONFIGURATION_CONFIGURATIONELEMENTCOLLECTION_GET_THROWONDUPLICATE_OFFSET UNITYSDK_OFFSET(0x14550710)

namespace System::Configuration
{
	inline static constexpr unsigned int ConfigurationElementCollection_TypeDefinitionIndex = 61749;

	class ConfigurationElementCollection : public ::System::Configuration::ConfigurationElement
	{
	public:
		::System::Boolean get_ThrowOnDuplicate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CONFIGURATION_CONFIGURATIONELEMENTCOLLECTION_GET_THROWONDUPLICATE_OFFSET))(this);
		}
	};
}
