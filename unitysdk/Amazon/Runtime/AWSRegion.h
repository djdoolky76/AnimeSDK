#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System { class String; }

#define AMAZON_RUNTIME_AWSREGION_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD612C00)
#define AMAZON_RUNTIME_AWSREGION_SETREGIONFROMNAME_OFFSET UNITYSDK_OFFSET(0xD612C30)
#define AMAZON_RUNTIME_AWSREGION_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD612C20)
#define AMAZON_RUNTIME_AWSREGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD612C10)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSRegion_TypeDefinitionIndex = 41376;

	class AWSRegion : public ::System::Object
	{
	public:
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSREGION__CTOR_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSREGION_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSREGION_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetRegionFromName(::System::String* A4F22A803F023C7F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSREGION_SETREGIONFROMNAME_OFFSET))(this, A4F22A803F023C7F);
		}
	};
}
