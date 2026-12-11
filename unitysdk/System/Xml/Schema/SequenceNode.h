#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/InteriorNode.h"

namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class Positions; }
namespace System::Xml::Schema { class SymbolsDictionary; }

#define SYSTEM_XML_SCHEMA_SEQUENCENODE_CONSTRUCTPOS_OFFSET UNITYSDK_OFFSET(0x14979120)
#define SYSTEM_XML_SCHEMA_SEQUENCENODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x14979110)
#define SYSTEM_XML_SCHEMA_SEQUENCENODE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x14979660)
#define SYSTEM_XML_SCHEMA_SEQUENCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14979650)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int SequenceNode_TypeDefinitionIndex = 51153;

	class SequenceNode : public ::System::Xml::Schema::InteriorNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SEQUENCENODE__CTOR_OFFSET))(this);
		}

		::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* EF161BAA3C9EB0E2, ::System::Xml::Schema::SymbolsDictionary* BD82D7569C654716, ::System::Xml::Schema::Positions* F56CDCDA08F97A83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SEQUENCENODE_EXPANDTREE_OFFSET))(this, EF161BAA3C9EB0E2, BD82D7569C654716, F56CDCDA08F97A83);
		}

		::System::Void ConstructPos(::System::Xml::Schema::BitSet* A76DB6D0C09B56FD, ::System::Xml::Schema::BitSet* B976BCC264FE566D, ::Il2CppArray<::System::Xml::Schema::BitSet*>* A489F028122A3268)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SEQUENCENODE_CONSTRUCTPOS_OFFSET))(this, A76DB6D0C09B56FD, B976BCC264FE566D, A489F028122A3268);
		}

		::System::Boolean get_IsNullable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SEQUENCENODE_GET_ISNULLABLE_OFFSET))(this);
		}
	};
}
