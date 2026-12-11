#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_PARAMETERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F2480)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ParameterValue_TypeDefinitionIndex = 41287;

	class ParameterValue : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PARAMETERVALUE__CTOR_OFFSET))(this);
		}
	};
}
