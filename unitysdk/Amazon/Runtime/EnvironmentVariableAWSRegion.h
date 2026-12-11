#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSRegion.h"

#define AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6288C0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int EnvironmentVariableAWSRegion_TypeDefinitionIndex = 41454;

	class EnvironmentVariableAWSRegion : public ::Amazon::Runtime::AWSRegion
	{
	public:
		// static const ::System::String* ENVIRONMENT_VARIABLE_REGION; // 0x0
		// static const ::System::String* ENVIRONMENT_VARIABLE_DEFAULT_REGION; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLEAWSREGION__CTOR_OFFSET))(this);
		}
	};
}
