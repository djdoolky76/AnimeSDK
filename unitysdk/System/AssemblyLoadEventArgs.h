#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Reflection { class Assembly; }

#define SYSTEM_ASSEMBLYLOADEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1432C800)

namespace System
{
	inline static constexpr unsigned int AssemblyLoadEventArgs_TypeDefinitionIndex = 43030;

	class AssemblyLoadEventArgs : public ::System::EventArgs
	{
	public:
		::System::Reflection::Assembly* _LoadedAssembly_k__BackingField; // 0x10

		::System::Void _ctor(::System::Reflection::Assembly* A72EF4A5D9532FDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_ASSEMBLYLOADEVENTARGS__CTOR_OFFSET))(this, A72EF4A5D9532FDD);
		}
	};
}
