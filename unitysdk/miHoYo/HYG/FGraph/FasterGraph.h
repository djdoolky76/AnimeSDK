#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EA1BA6EA1432F2D7;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }

#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_ADD_OFFSET UNITYSDK_OFFSET(0xD9A4320)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xD9A4020)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xD9A44F0)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xD9A4510)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD9A4500)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xD9A4030)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_REMOVE_OFFSET UNITYSDK_OFFSET(0xD9A4130)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xD9A44E0)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xD9A41F0)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xD9A4450)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD9A4440)
#define MIHOYO_HYG_FGRAPH_FASTERGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4200)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterGraph_TypeDefinitionIndex = 61148;

	class FasterGraph : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::EA1BA6EA1432F2D7*>* nodes; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0x18
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x20
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_EDGES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_NODETYPES_OFFSET))(this);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_EDITORDATA_OFFSET))(this);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERGRAPH_GET_FASTERNODES_OFFSET))(this);
		}
	};
}
