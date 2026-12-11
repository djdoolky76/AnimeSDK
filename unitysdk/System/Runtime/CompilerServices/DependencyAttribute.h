#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/LoadHint.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_DEPENDENCYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1431F8C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int DependencyAttribute_TypeDefinitionIndex = 42998;

	class DependencyAttribute : public ::System::Attribute
	{
	public:
		::System::String* dependentAssembly; // 0x10
		::System::Runtime::CompilerServices::LoadHint loadHint; // 0x18

		::System::Void _ctor(::System::String* A5555F4E57B582DD, ::System::Runtime::CompilerServices::LoadHint F4CFC1CC19884E1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Runtime::CompilerServices::LoadHint))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_DEPENDENCYATTRIBUTE__CTOR_OFFSET))(this, A5555F4E57B582DD, F4CFC1CC19884E1D);
		}
	};
}
