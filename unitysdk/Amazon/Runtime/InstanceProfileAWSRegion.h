#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSRegion.h"

#define AMAZON_RUNTIME_INSTANCEPROFILEAWSREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD544BA0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int InstanceProfileAWSRegion_TypeDefinitionIndex = 40789;

	class InstanceProfileAWSRegion : public ::Amazon::Runtime::AWSRegion
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INSTANCEPROFILEAWSREGION__CTOR_OFFSET))(this);
		}
	};
}
