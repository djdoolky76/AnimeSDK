#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYINFORMATIONALVERSIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x143418D0)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyInformationalVersionAttribute_TypeDefinitionIndex = 43050;

	class AssemblyInformationalVersionAttribute : public ::System::Attribute
	{
	public:
		::System::String* _InformationalVersion_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B02A16529EB1A060)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYINFORMATIONALVERSIONATTRIBUTE__CTOR_OFFSET))(this, B02A16529EB1A060);
		}
	};
}
