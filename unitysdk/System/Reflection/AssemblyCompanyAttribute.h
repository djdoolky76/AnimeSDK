#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_ASSEMBLYCOMPANYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141B4280)

namespace System::Reflection
{
	inline static constexpr unsigned int AssemblyCompanyAttribute_TypeDefinitionIndex = 42007;

	class AssemblyCompanyAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Company_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* FECF70CB4A56A1F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_ASSEMBLYCOMPANYATTRIBUTE__CTOR_OFFSET))(this, FECF70CB4A56A1F1);
		}
	};
}
