#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/UnmanagedMemoryStream.h"

namespace System::Reflection { class Module; }

#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x143CEE50)
#define SYSTEM_REFLECTION_RUNTIMEASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x143CEBD0)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeAssembly_UnmanagedMemoryStreamForModule_TypeDefinitionIndex = 43446;

	class RuntimeAssembly_UnmanagedMemoryStreamForModule : public ::System::IO::UnmanagedMemoryStream
	{
	public:
		::System::Reflection::Module* module; // 0x68

		::System::Void _ctor(::PVOID EB04E0CA3C74557D, ::System::Int64 A766843D968F3F74, ::System::Reflection::Module* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int64, ::System::Reflection::Module*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE__CTOR_OFFSET))(this, EB04E0CA3C74557D, A766843D968F3F74, F0F6F3F0541E783C);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEASSEMBLY_UNMANAGEDMEMORYSTREAMFORMODULE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
