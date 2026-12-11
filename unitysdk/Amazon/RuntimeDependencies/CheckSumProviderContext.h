#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIMEDEPENDENCIES_CHECKSUMPROVIDERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD667290)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int CheckSumProviderContext_TypeDefinitionIndex = 41648;

	class CheckSumProviderContext : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_CHECKSUMPROVIDERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
