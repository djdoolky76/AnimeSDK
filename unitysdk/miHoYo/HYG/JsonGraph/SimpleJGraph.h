#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/JGraph.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::JsonGraph { class JsonConfig; }

#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GETNODE_OFFSET UNITYSDK_OFFSET(0xA8FCF20)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_JROOT_OFFSET UNITYSDK_OFFSET(0xA8FCC60)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xA8FCDD0)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_NODES_OFFSET UNITYSDK_OFFSET(0xA8FCC50)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA8FD000)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA8FCCB0)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_SETNODES_OFFSET UNITYSDK_OFFSET(0xA8FD100)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_SETNODE_OFFSET UNITYSDK_OFFSET(0xA8FCDF0)
#define MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xA8FCDC0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int SimpleJGraph_TypeDefinitionIndex = 3556;

	class SimpleJGraph : public ::miHoYo::HYG::JsonGraph::JGraph
	{
	public:
		::Il2CppArray<::miHoYo::HYG::JsonGraph::JsonConfig*>* nodes; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::JsonConfig*>* get_Nodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::JsonConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_NODES_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::JsonConfig* get_JRoot()
		{
			return ((::miHoYo::HYG::JsonGraph::JsonConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_JROOT_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_ONTOJSON_OFFSET))(this);
		}

		::System::Int32 get_NodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GET_NODECOUNT_OFFSET))(this);
		}

		::System::Boolean SetNode(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::JsonGraph::JsonConfig* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::JsonConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_SETNODE_OFFSET))(this, A49D34EC4D431153, B689296A1EA608B3);
		}

		::miHoYo::HYG::JsonGraph::JsonConfig* GetNode(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::JsonConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_GETNODE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_ONFROMJSON_OFFSET))(this);
		}

		::System::Void SetNodes(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::JsonConfig*>* A6C6E5D68F290743, ::miHoYo::HYG::JsonGraph::JsonConfig* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::JsonConfig*>*, ::miHoYo::HYG::JsonGraph::JsonConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SIMPLEJGRAPH_SETNODES_OFFSET))(this, A6C6E5D68F290743, BC540AF61DCC47B7);
		}
	};
}
