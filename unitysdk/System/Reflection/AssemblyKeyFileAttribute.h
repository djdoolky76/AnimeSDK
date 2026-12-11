#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYKEYFILEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141A8030)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyKeyFileAttribute_TypeDefinitionIndex = 41978;

	class AssemblyKeyFileAttribute : public ::System::Attribute
	{
	public:
		::System::String* _KeyFile_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B470CE67D306B6B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYKEYFILEATTRIBUTE__CTOR_OFFSET))(this, B470CE67D306B6B2);
		}
	};
}
