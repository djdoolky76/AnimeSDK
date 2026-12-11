#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Xml::Schema { class CompiledIdentityConstraint; }
namespace System::Xml::Schema { class SelectorActiveAxis; }

#define SYSTEM_XML_SCHEMA_CONSTRAINTSTRUCT_GET_TABLEDIM_OFFSET UNITYSDK_OFFSET(0x1495B410)
#define SYSTEM_XML_SCHEMA_CONSTRAINTSTRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x1495B420)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ConstraintStruct_TypeDefinitionIndex = 51121;

	class ConstraintStruct : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* keyrefTable; // 0x10
		::System::Collections::ArrayList* axisFields; // 0x18
		::System::Collections::Hashtable* qualifiedTable; // 0x20
		::System::Xml::Schema::SelectorActiveAxis* axisSelector; // 0x28
		::System::Xml::Schema::CompiledIdentityConstraint* constraint; // 0x30
		::System::Int32 tableDim; // 0x38

		::System::Void _ctor(::System::Xml::Schema::CompiledIdentityConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::CompiledIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_CONSTRAINTSTRUCT__CTOR_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Int32 get_TableDim()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_CONSTRAINTSTRUCT_GET_TABLEDIM_OFFSET))(this);
		}
	};
}
