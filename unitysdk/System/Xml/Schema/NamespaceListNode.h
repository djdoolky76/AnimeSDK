#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SyntaxTreeNode.h"

namespace System { class Object; }
namespace System::Collections { class ICollection; }
namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class InteriorNode; }
namespace System::Xml::Schema { class NamespaceList; }
namespace System::Xml::Schema { class Positions; }
namespace System::Xml::Schema { class SymbolsDictionary; }

#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CONSTRUCTPOS_OFFSET UNITYSDK_OFFSET(0x14910F80)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x14910A10)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GETRESOLVEDSYMBOLS_OFFSET UNITYSDK_OFFSET(0x14910FB0)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x14910F50)
#define SYSTEM_XML_SCHEMA_NAMESPACELISTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x148C47E0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int NamespaceListNode_TypeDefinitionIndex = 51060;

	class NamespaceListNode : public ::System::Xml::Schema::SyntaxTreeNode
	{
	public:
		::System::Object* particle; // 0x10
		::System::Xml::Schema::NamespaceList* namespaceList; // 0x18

		::System::Void _ctor(::System::Xml::Schema::NamespaceList* F36BC7AE6CCD1AAC, ::System::Object* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::NamespaceList*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE__CTOR_OFFSET))(this, F36BC7AE6CCD1AAC, BE06697397A5DF46);
		}

		::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* EF161BAA3C9EB0E2, ::System::Xml::Schema::SymbolsDictionary* BD82D7569C654716, ::System::Xml::Schema::Positions* F56CDCDA08F97A83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_EXPANDTREE_OFFSET))(this, EF161BAA3C9EB0E2, BD82D7569C654716, F56CDCDA08F97A83);
		}

		::System::Boolean get_IsNullable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GET_ISNULLABLE_OFFSET))(this);
		}

		::System::Void ConstructPos(::System::Xml::Schema::BitSet* A76DB6D0C09B56FD, ::System::Xml::Schema::BitSet* B976BCC264FE566D, ::Il2CppArray<::System::Xml::Schema::BitSet*>* A489F028122A3268)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_CONSTRUCTPOS_OFFSET))(this, A76DB6D0C09B56FD, B976BCC264FE566D, A489F028122A3268);
		}

		::System::Collections::ICollection* GetResolvedSymbols(::System::Xml::Schema::SymbolsDictionary* BD82D7569C654716)
		{
			return ((::System::Collections::ICollection*(*)(::PVOID, ::System::Xml::Schema::SymbolsDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NAMESPACELISTNODE_GETRESOLVEDSYMBOLS_OFFSET))(this, BD82D7569C654716);
		}
	};
}
