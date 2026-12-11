#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/LeafNode.h"
#include "unitysdk/System/Decimal.h"

namespace System::Xml::Schema { class BitSet; }
namespace System::Xml::Schema { class InteriorNode; }
namespace System::Xml::Schema { class Positions; }
namespace System::Xml::Schema { class SymbolsDictionary; }

#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_EXPANDTREE_OFFSET UNITYSDK_OFFSET(0x149B4050)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_ISRANGENODE_OFFSET UNITYSDK_OFFSET(0x149B4040)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MAX_OFFSET UNITYSDK_OFFSET(0x149B3F90)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MIN_OFFSET UNITYSDK_OFFSET(0x149B3FB0)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_NEXTITERATION_OFFSET UNITYSDK_OFFSET(0x149B3FA0)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE_SET_NEXTITERATION_OFFSET UNITYSDK_OFFSET(0x149B3FC0)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149B4010)
#define SYSTEM_XML_SCHEMA_LEAFRANGENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x149B3FD0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int LeafRangeNode_TypeDefinitionIndex = 51229;

	class LeafRangeNode : public ::System::Xml::Schema::LeafNode
	{
	public:
		::System::Xml::Schema::BitSet* nextIteration; // 0x18
		::System::Decimal min; // 0x20
		::System::Decimal max; // 0x30

		::System::Void _ctor(::System::Decimal B04B9FAB8C0083C9, ::System::Decimal BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void _ctor_1(::System::Int32 AF78CCBDE604A425, ::System::Decimal B04B9FAB8C0083C9, ::System::Decimal BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE__CTOR_1_OFFSET))(this, AF78CCBDE604A425, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Decimal get_Max()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MAX_OFFSET))(this);
		}

		::System::Xml::Schema::BitSet* get_NextIteration()
		{
			return ((::System::Xml::Schema::BitSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_NEXTITERATION_OFFSET))(this);
		}

		::System::Decimal get_Min()
		{
			return ((::System::Decimal(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_MIN_OFFSET))(this);
		}

		::System::Void set_NextIteration(::System::Xml::Schema::BitSet* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::BitSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_SET_NEXTITERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRangeNode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_GET_ISRANGENODE_OFFSET))(this);
		}

		::System::Void ExpandTree(::System::Xml::Schema::InteriorNode* EF161BAA3C9EB0E2, ::System::Xml::Schema::SymbolsDictionary* BD82D7569C654716, ::System::Xml::Schema::Positions* F56CDCDA08F97A83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::InteriorNode*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_LEAFRANGENODE_EXPANDTREE_OFFSET))(this, EF161BAA3C9EB0E2, BD82D7569C654716, F56CDCDA08F97A83);
		}
	};
}
