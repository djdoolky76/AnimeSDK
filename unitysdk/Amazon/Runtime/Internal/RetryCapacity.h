#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_GET_AVAILABLECAPACITY_OFFSET UNITYSDK_OFFSET(0xD5D9DE0)
#define AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_GET_MAXCAPACITY_OFFSET UNITYSDK_OFFSET(0xD5D9E00)
#define AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_SET_AVAILABLECAPACITY_OFFSET UNITYSDK_OFFSET(0xD5D9DF0)
#define AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D9E10)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RetryCapacity_TypeDefinitionIndex = 41217;

	class RetryCapacity : public ::System::Object
	{
	public:
		::System::Int32 _AvailableCapacity_k__BackingField; // 0x10
		::System::Int32 _maxCapacity; // 0x14

		::System::Void _ctor(::System::Int32 E378EB2544FE3D38)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY__CTOR_OFFSET))(this, E378EB2544FE3D38);
		}

		::System::Int32 get_AvailableCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_GET_AVAILABLECAPACITY_OFFSET))(this);
		}

		::System::Void set_AvailableCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_SET_AVAILABLECAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_MaxCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RETRYCAPACITY_GET_MAXCAPACITY_OFFSET))(this);
		}
	};
}
