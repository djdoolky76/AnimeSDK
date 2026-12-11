#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/InvalidOperationException.h"

#define AMAZON_UTIL_EC2INSTANCEMETADATA_IMDSDISABLEDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD62FC10)

namespace Amazon::Util
{
	inline static constexpr unsigned int EC2InstanceMetadata_IMDSDisabledException_TypeDefinitionIndex = 41477;

	class EC2InstanceMetadata_IMDSDisabledException : public ::System::InvalidOperationException
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_IMDSDISABLEDEXCEPTION__CTOR_OFFSET))(this);
		}
	};
}
