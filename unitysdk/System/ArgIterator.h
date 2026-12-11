#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define SYSTEM_ARGITERATOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x143147E0)
#define SYSTEM_ARGITERATOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143147D0)

namespace System
{
	inline static constexpr unsigned int ArgIterator_TypeDefinitionIndex = 42930;

	struct alignas(4) ArgIterator
	{
		::System::Int32 num_args; // 0x10
		::System::Int32 next_arg; // 0x14
		::System::IntPtr args; // 0x18
		::System::IntPtr sig; // 0x20

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARGITERATOR_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARGITERATOR_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
