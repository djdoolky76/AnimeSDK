#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_RETRYABLEDETAILS_GET_THROTTLING_OFFSET UNITYSDK_OFFSET(0xD620460)
#define AMAZON_RUNTIME_RETRYABLEDETAILS_SET_THROTTLING_OFFSET UNITYSDK_OFFSET(0xD620450)
#define AMAZON_RUNTIME_RETRYABLEDETAILS__CTOR_OFFSET UNITYSDK_OFFSET(0xD620470)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RetryableDetails_TypeDefinitionIndex = 41436;

	class RetryableDetails : public ::System::Object
	{
	public:
		::System::Boolean _Throttling_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean A5CC72D429C0705B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYABLEDETAILS__CTOR_OFFSET))(this, A5CC72D429C0705B);
		}

		::System::Void set_Throttling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYABLEDETAILS_SET_THROTTLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Throttling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYABLEDETAILS_GET_THROTTLING_OFFSET))(this);
		}
	};
}
