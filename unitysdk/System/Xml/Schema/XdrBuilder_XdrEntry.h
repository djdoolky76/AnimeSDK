#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaNames_Token.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Schema { class XdrBuilder_XdrBeginChildFunction; }
namespace System::Xml::Schema { class XdrBuilder_XdrEndChildFunction; }
namespace System::Xml::Schema { class XdrBuilder_XdrInitFunction; }

#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDRENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14997A20)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_XdrEntry_TypeDefinitionIndex = 51177;

	class XdrBuilder_XdrEntry : public ::System::Object
	{
	public:
		::System::Xml::Schema::XdrBuilder_XdrEndChildFunction* _EndChildFunc; // 0x10
		::System::Xml::Schema::XdrBuilder_XdrInitFunction* _InitFunc; // 0x18
		::Il2CppArray<::System::Int32>* _NextStates; // 0x20
		::System::Xml::Schema::XdrBuilder_XdrBeginChildFunction* _BeginChildFunc; // 0x28
		::Il2CppArray<::System::Object*>* _Attributes; // 0x30
		::System::Xml::Schema::SchemaNames_Token _Name; // 0x38
		::System::Boolean _AllowText; // 0x3C

		::System::Void _ctor(::System::Xml::Schema::SchemaNames_Token FE6160C56CD6FF71, ::Il2CppArray<::System::Int32>* ED2F79FC9756245E, ::Il2CppArray<::System::Object*>* E03CC094BC740EE9, ::System::Xml::Schema::XdrBuilder_XdrInitFunction* A3B6E0A28D4DE31D, ::System::Xml::Schema::XdrBuilder_XdrBeginChildFunction* A0155F2B312CF954, ::System::Xml::Schema::XdrBuilder_XdrEndChildFunction* E45CE7A56D9DD493, ::System::Boolean A828052B912DFAB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaNames_Token, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Object*>*, ::System::Xml::Schema::XdrBuilder_XdrInitFunction*, ::System::Xml::Schema::XdrBuilder_XdrBeginChildFunction*, ::System::Xml::Schema::XdrBuilder_XdrEndChildFunction*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDRENTRY__CTOR_OFFSET))(this, FE6160C56CD6FF71, ED2F79FC9756245E, E03CC094BC740EE9, A3B6E0A28D4DE31D, A0155F2B312CF954, E45CE7A56D9DD493, A828052B912DFAB0);
		}
	};
}
