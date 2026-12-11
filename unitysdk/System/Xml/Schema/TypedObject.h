#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

namespace System { class String; }
namespace System::Xml::Schema { class TypedObject_DecimalStruct; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }

#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x148AD9F0)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_DIM_OFFSET UNITYSDK_OFFSET(0x148AE1F0)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_DVALUE_OFFSET UNITYSDK_OFFSET(0x148AE1C0)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_ISDECIMAL_OFFSET UNITYSDK_OFFSET(0x148ADE40)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_ISLIST_OFFSET UNITYSDK_OFFSET(0x148ADFC0)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x148AD700)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x148AE200)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_LISTDVALUEEQUALS_OFFSET UNITYSDK_OFFSET(0x148ADE60)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_SETDECIMAL_OFFSET UNITYSDK_OFFSET(0x148AD710)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x148AE1E0)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x148ADFD0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int TypedObject_TypeDefinitionIndex = 50906;

	class TypedObject : public ::System::Object
	{
	public:
		::System::Xml::Schema::TypedObject_DecimalStruct* dstruct; // 0x10
		::System::Object* ovalue; // 0x18
		::System::Xml::Schema::XmlSchemaDatatype* xsdtype; // 0x20
		::System::String* svalue; // 0x28
		::System::Boolean isList; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 dim; // 0x34

		::System::Void _ctor(::System::Object* E6305A864FEE47A4, ::System::String* F9EC04CB4CC2D0C9, ::System::Xml::Schema::XmlSchemaDatatype* A1280A5215F93213)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT__CTOR_OFFSET))(this, E6305A864FEE47A4, F9EC04CB4CC2D0C9, A1280A5215F93213);
		}

		::System::Xml::Schema::XmlSchemaDatatype* get_Type()
		{
			return ((::System::Xml::Schema::XmlSchemaDatatype*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_TYPE_OFFSET))(this);
		}

		::System::Void SetDecimal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_SETDECIMAL_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Xml::Schema::TypedObject* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::TypedObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_ISLIST_OFFSET))(this);
		}

		::System::Boolean get_IsDecimal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_ISDECIMAL_OFFSET))(this);
		}

		::System::Boolean ListDValueEquals(::System::Xml::Schema::TypedObject* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::TypedObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_LISTDVALUEEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Dim()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_DIM_OFFSET))(this);
		}

		::Il2CppArray<::System::Decimal>* get_Dvalue()
		{
			return ((::Il2CppArray<::System::Decimal>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_DVALUE_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_GET_VALUE_OFFSET))(this);
		}
	};
}
