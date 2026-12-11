#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x149D8E50)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int FacetsChecker_FacetsCompiler_Map_TypeDefinitionIndex = 51305;

	struct alignas(8) FacetsChecker_FacetsCompiler_Map
	{
		::System::Char match; // 0x10
		::System::Byte _padding0[0x6];
		::System::String* replacement; // 0x18

		::System::Void _ctor(::System::Char BE07DDE78696B027, ::System::String* AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_MAP__CTOR_OFFSET))(this, BE07DDE78696B027, AE218F7B6DB3A24C);
		}
	};
}
