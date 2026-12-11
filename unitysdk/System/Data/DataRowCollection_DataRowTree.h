#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Data { class DataRow; }

#define SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE_COMPARENODE_OFFSET UNITYSDK_OFFSET(0x147384B0)
#define SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE_COMPARESATELITETREENODE_OFFSET UNITYSDK_OFFSET(0x147384D0)
#define SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x14738460)

namespace System::Data
{
	inline static constexpr unsigned int DataRowCollection_DataRowTree_TypeDefinitionIndex = 53983;

	class DataRowCollection_DataRowTree
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE__CTOR_OFFSET))(this);
		}

		::System::Int32 CompareNode(::System::Data::DataRow* BDB1C50543FC7030, ::System::Data::DataRow* B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE_COMPARENODE_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Int32 CompareSateliteTreeNode(::System::Data::DataRow* BDB1C50543FC7030, ::System::Data::DataRow* B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_DATAROWTREE_COMPARESATELITETREENODE_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}
	};
}
