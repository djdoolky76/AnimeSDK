#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT_GET_SIGNPAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5AF140)
#define AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT_SET_SIGNPAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5AF160)
#define AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5AF150)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int SigV4aCrtSignerContext_TypeDefinitionIndex = 41100;

	class SigV4aCrtSignerContext : public ::System::Object
	{
	public:
		::System::Boolean _SignPayload_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean B2E7EF6A745290F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT__CTOR_OFFSET))(this, B2E7EF6A745290F9);
		}

		::System::Boolean get_SignPayload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT_GET_SIGNPAYLOAD_OFFSET))(this);
		}

		::System::Void set_SignPayload(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_SIGV4ACRTSIGNERCONTEXT_SET_SIGNPAYLOAD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
