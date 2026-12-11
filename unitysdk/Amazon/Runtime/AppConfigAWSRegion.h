#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSRegion.h"

#define AMAZON_RUNTIME_APPCONFIGAWSREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5607E0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AppConfigAWSRegion_TypeDefinitionIndex = 40843;

	class AppConfigAWSRegion : public ::Amazon::Runtime::AWSRegion
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_APPCONFIGAWSREGION__CTOR_OFFSET))(this);
		}
	};
}
