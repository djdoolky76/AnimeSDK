#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/LoadHint.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_DEFAULTDEPENDENCYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142B9B80)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int DefaultDependencyAttribute_TypeDefinitionIndex = 42697;

	class DefaultDependencyAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::CompilerServices::LoadHint loadHint; // 0x10

		::System::Void _ctor(::System::Runtime::CompilerServices::LoadHint F4CFC1CC19884E1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::LoadHint))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_DEFAULTDEPENDENCYATTRIBUTE__CTOR_OFFSET))(this, F4CFC1CC19884E1D);
		}
	};
}
