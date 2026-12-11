#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaNames_Token.h"
#include "unitysdk/System/Xml/Schema/XsdBuilder_State.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Schema { class XsdBuilder_XsdEndChildFunction; }
namespace System::Xml::Schema { class XsdBuilder_XsdInitFunction; }

#define SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x148D3E90)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdBuilder_XsdEntry_TypeDefinitionIndex = 50983;

	class XsdBuilder_XsdEntry : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* NextStates; // 0x10
		::System::Xml::Schema::XsdBuilder_XsdEndChildFunction* EndChildFunc; // 0x18
		::System::Xml::Schema::XsdBuilder_XsdInitFunction* InitFunc; // 0x20
		::Il2CppArray<::System::Object*>* Attributes; // 0x28
		::System::Xml::Schema::XsdBuilder_State CurrentState; // 0x30
		::System::Xml::Schema::SchemaNames_Token Name; // 0x34
		::System::Boolean ParseContent; // 0x38

		::System::Void _ctor(::System::Xml::Schema::SchemaNames_Token FE6160C56CD6FF71, ::System::Xml::Schema::XsdBuilder_State E4A1E691C4AF0F81, ::Il2CppArray<::System::Object*>* F397A505016570A5, ::Il2CppArray<::System::Object*>* E03CC094BC740EE9, ::System::Xml::Schema::XsdBuilder_XsdInitFunction* A3B6E0A28D4DE31D, ::System::Xml::Schema::XsdBuilder_XsdEndChildFunction* E45CE7A56D9DD493, ::System::Boolean BFF9D4CD2612C04A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaNames_Token, ::System::Xml::Schema::XsdBuilder_State, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::System::Xml::Schema::XsdBuilder_XsdInitFunction*, ::System::Xml::Schema::XsdBuilder_XsdEndChildFunction*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_XSDENTRY__CTOR_OFFSET))(this, FE6160C56CD6FF71, E4A1E691C4AF0F81, F397A505016570A5, E03CC094BC740EE9, A3B6E0A28D4DE31D, E45CE7A56D9DD493, BFF9D4CD2612C04A);
		}
	};
}
