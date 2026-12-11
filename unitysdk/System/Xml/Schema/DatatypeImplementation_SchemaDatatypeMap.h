#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml::Schema { class DatatypeImplementation; }

#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1483C540)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1483C520)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_GET_PARENTINDEX_OFFSET UNITYSDK_OFFSET(0x1483C530)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1483C500)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1483A310)
#define SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1483A300)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int DatatypeImplementation_SchemaDatatypeMap_TypeDefinitionIndex = 50797;

	class DatatypeImplementation_SchemaDatatypeMap : public ::System::Object
	{
	public:
		::System::Xml::Schema::DatatypeImplementation* type; // 0x10
		::System::String* name; // 0x18
		::System::Int32 parentIndex; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Xml::Schema::DatatypeImplementation* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::DatatypeImplementation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::Xml::Schema::DatatypeImplementation* F001312809ED3B48, ::System::Int32 BB6AC0962AC57948)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::DatatypeImplementation*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, BB6AC0962AC57948);
		}

		static ::System::Xml::Schema::DatatypeImplementation* op_Explicit(::System::Xml::Schema::DatatypeImplementation_SchemaDatatypeMap* A907B4F22D756190)
		{
			return ((::System::Xml::Schema::DatatypeImplementation*(*)(::System::Xml::Schema::DatatypeImplementation_SchemaDatatypeMap*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_OP_EXPLICIT_OFFSET))(A907B4F22D756190);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_ParentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_GET_PARENTINDEX_OFFSET))(this);
		}

		::System::Int32 CompareTo(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_DATATYPEIMPLEMENTATION_SCHEMADATATYPEMAP_COMPARETO_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
