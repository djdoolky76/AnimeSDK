#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYMETADATAATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142E1950)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyMetadataAttribute_TypeDefinitionIndex = 42797;

	class AssemblyMetadataAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Value_k__BackingField; // 0x10
		::System::String* _Key_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYMETADATAATTRIBUTE__CTOR_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
