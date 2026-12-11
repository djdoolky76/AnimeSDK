#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/CompiledIdentityConstraint_ConstraintRole.h"
#include "unitysdk/System/Object.h"

namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class Asttree; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }

#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x14958BA0)
#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_ROLE_OFFSET UNITYSDK_OFFSET(0x14958B80)
#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_SELECTOR_OFFSET UNITYSDK_OFFSET(0x14958B90)
#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x14958A90)
#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14949060)
#define SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x14958B20)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int CompiledIdentityConstraint_TypeDefinitionIndex = 51113;

	class CompiledIdentityConstraint : public ::System::Object
	{
	public:
		static ::System::Xml::Schema::CompiledIdentityConstraint** StaticGet_Empty()
		{
			return (::System::Xml::Schema::CompiledIdentityConstraint**)Il2CppClass::FromTypeDefinitionIndex(CompiledIdentityConstraint_TypeDefinitionIndex)->GetStaticField(0x25F90, 2);
		}
		::System::Xml::XmlQualifiedName* refer; // 0x10
		::System::Xml::Schema::Asttree* selector; // 0x18
		::System::Xml::XmlQualifiedName* name; // 0x20
		::Il2CppArray<::System::Xml::Schema::Asttree*>* fields; // 0x28
		::System::Xml::Schema::CompiledIdentityConstraint_ConstraintRole role; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Xml::Schema::XmlSchemaIdentityConstraint* E3830BF6EA24FEBB, ::System::Xml::XmlNamespaceManager* BDE8AE5DFA2422A9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*, ::System::Xml::XmlNamespaceManager*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT__CTOR_1_OFFSET))(this, E3830BF6EA24FEBB, BDE8AE5DFA2422A9);
		}

		::System::Xml::Schema::CompiledIdentityConstraint_ConstraintRole get_Role()
		{
			return ((::System::Xml::Schema::CompiledIdentityConstraint_ConstraintRole(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_ROLE_OFFSET))(this);
		}

		::System::Xml::Schema::Asttree* get_Selector()
		{
			return ((::System::Xml::Schema::Asttree*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_SELECTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Xml::Schema::Asttree*>* get_Fields()
		{
			return ((::Il2CppArray<::System::Xml::Schema::Asttree*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILEDIDENTITYCONSTRAINT_GET_FIELDS_OFFSET))(this);
		}
	};
}
