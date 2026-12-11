#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_CODEDOM_COMPILER_GENERATEDCODEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0E600)

namespace System::CodeDom::Compiler
{
	inline static constexpr unsigned int GeneratedCodeAttribute_TypeDefinitionIndex = 49882;

	class GeneratedCodeAttribute : public ::System::Attribute
	{
	public:
		::System::String* tool; // 0x10
		::System::String* version; // 0x18

		::System::Void _ctor(::System::String* A018047022B155F3, ::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_CODEDOM_COMPILER_GENERATEDCODEATTRIBUTE__CTOR_OFFSET))(this, A018047022B155F3, BA5D5CDA73A672EC);
		}
	};
}
