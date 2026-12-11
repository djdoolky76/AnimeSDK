#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_GET_DUALSTACK_OFFSET UNITYSDK_OFFSET(0xD5913D0)
#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_GET_FIPS_OFFSET UNITYSDK_OFFSET(0xD5913F0)
#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_SET_DUALSTACK_OFFSET UNITYSDK_OFFSET(0xD5913E0)
#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_SET_FIPS_OFFSET UNITYSDK_OFFSET(0xD591400)
#define AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD56FD70)

namespace Amazon::Internal
{
	inline static constexpr unsigned int GetEndpointForServiceOptions_TypeDefinitionIndex = 41018;

	class GetEndpointForServiceOptions : public ::System::Object
	{
	public:
		::System::Boolean _DualStack_k__BackingField; // 0x10
		::System::Boolean _FIPS_k__BackingField; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_DualStack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_GET_DUALSTACK_OFFSET))(this);
		}

		::System::Void set_DualStack(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_SET_DUALSTACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_FIPS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_GET_FIPS_OFFSET))(this);
		}

		::System::Void set_FIPS(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_INTERNAL_GETENDPOINTFORSERVICEOPTIONS_SET_FIPS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
