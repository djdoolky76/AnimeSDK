#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_UTIL_ENVIRONMENTVARIABLES__CTOR_OFFSET UNITYSDK_OFFSET(0xD5881E0)

namespace Amazon::Util
{
	inline static constexpr unsigned int EnvironmentVariables_TypeDefinitionIndex = 40985;

	class EnvironmentVariables : public ::System::Object
	{
	public:
		// static const ::System::String* AWS_LAMBDA_FUNCTION_NAME; // 0x0
		// static const ::System::String* _X_AMZN_TRACE_ID; // 0x0
		// static const ::System::String* SERVICE_SPECIFIC_ENDPOINT_ENVIRONMENT_VARIABLE_PREFIX; // 0x0
		// static const ::System::String* GLOBAL_ENDPOINT_ENVIRONMENT_VARIABLE; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_ENVIRONMENTVARIABLES__CTOR_OFFSET))(this);
		}
	};
}
