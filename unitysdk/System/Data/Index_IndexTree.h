#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Data { class Index; }

#define SYSTEM_DATA_INDEX_INDEXTREE_COMPARENODE_OFFSET UNITYSDK_OFFSET(0x14674E90)
#define SYSTEM_DATA_INDEX_INDEXTREE_COMPARESATELITETREENODE_OFFSET UNITYSDK_OFFSET(0x14674EB0)
#define SYSTEM_DATA_INDEX_INDEXTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x14673200)

namespace System::Data
{
	inline static constexpr unsigned int Index_IndexTree_TypeDefinitionIndex = 53877;

	class Index_IndexTree
	{
	public:
		::System::Data::Index* _index; // 0x40

		::System::Void _ctor(::System::Data::Index* A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::Index*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INDEXTREE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 CompareNode(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INDEXTREE_COMPARENODE_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Int32 CompareSateliteTreeNode(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INDEXTREE_COMPARESATELITETREENODE_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}
	};
}
