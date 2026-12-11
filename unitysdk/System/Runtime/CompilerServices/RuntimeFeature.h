#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEFEATURE_GET_ISDYNAMICCODESUPPORTED_OFFSET UNITYSDK_OFFSET(0x141AA9D0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int RuntimeFeature_TypeDefinitionIndex = 41986;

	class RuntimeFeature : public ::System::Object
	{
	public:
		static ::System::Boolean get_IsDynamicCodeSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMEFEATURE_GET_ISDYNAMICCODESUPPORTED_OFFSET))();
		}
	};
}
