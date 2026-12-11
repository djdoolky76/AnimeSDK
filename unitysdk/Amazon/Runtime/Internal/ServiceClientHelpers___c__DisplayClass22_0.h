#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Reflection { class Assembly; }

#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD65D8D0)
#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS___C__DISPLAYCLASS22_0__GETSDKASSEMBLY_B__0_OFFSET UNITYSDK_OFFSET(0xD65D8E0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ServiceClientHelpers___c__DisplayClass22_0_TypeDefinitionIndex = 41593;

	class ServiceClientHelpers___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::System::String* assemblyName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetSDKAssembly_b__0(::System::Reflection::Assembly* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS___C__DISPLAYCLASS22_0__GETSDKASSEMBLY_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
