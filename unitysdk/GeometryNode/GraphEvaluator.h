#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoEdge.h"
#include "unitysdk/System/Object.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class GeoNode; }
namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class GeometryGraph; }
namespace GeometryNode { class OutputNode; }
namespace GeometryNode { class PortIO; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }

#define GEOMETRYNODE_GRAPHEVALUATOR_BUILD_OFFSET UNITYSDK_OFFSET(0x1E86DE30)
#define GEOMETRYNODE_GRAPHEVALUATOR_CLONEFIELDS_OFFSET UNITYSDK_OFFSET(0x1E87B990)
#define GEOMETRYNODE_GRAPHEVALUATOR_CLONENODE_OFFSET UNITYSDK_OFFSET(0x1E87B820)
#define GEOMETRYNODE_GRAPHEVALUATOR_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E8701A0)
#define GEOMETRYNODE_GRAPHEVALUATOR_FLATTENGRAPH_OFFSET UNITYSDK_OFFSET(0x1E87A9D0)
#define GEOMETRYNODE_GRAPHEVALUATOR_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E87A9C0)
#define GEOMETRYNODE_GRAPHEVALUATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E87BDB0)
#define GEOMETRYNODE_GRAPHEVALUATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1E871760)

namespace GeometryNode
{
	inline static constexpr unsigned int GraphEvaluator_TypeDefinitionIndex = 100046;

	class GraphEvaluator : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::FieldInfo*>*>** StaticGet__cloneFieldCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Reflection::FieldInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(GraphEvaluator_TypeDefinitionIndex)->GetStaticField(0x56720);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GeometryNode::GeoEdge>*>* _incoming; // 0x10
		::System::Collections::Generic::List_1<::GeometryNode::GeoNode*>* _flatNodes; // 0x18
		::System::Collections::Generic::List_1<::GeometryNode::GeoNode*>* _order; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GeometryNode::GeoNode*>* _flatIndex; // 0x28
		::System::Collections::Generic::List_1<::GeometryNode::GeoEdge>* _flatEdges; // 0x30
		::GeometryNode::OutputNode* _output; // 0x38
		::GeometryNode::GeometryGraph* _graph; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GeometryNode::PortIO*>* _ioPool; // 0x48
		::System::Collections::Generic::HashSet_1<::System::Int32>* _invalidSubgraphs; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GeometryNode::GeoNode*>* _sourceNodes; // 0x58
		::System::Boolean _valid; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 _idCounter; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_GET_ISVALID_OFFSET))(this);
		}

		::System::Void Build(::GeometryNode::GeometryGraph* graph)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryGraph*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_BUILD_OFFSET))(this, graph);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FlattenGraph(::GeometryNode::GeometryGraph* graph, ::System::Collections::Generic::HashSet_1<::GeometryNode::GeometryGraph*>* guard)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::GeometryNode::GeometryGraph*, ::System::Collections::Generic::HashSet_1<::GeometryNode::GeometryGraph*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_FLATTENGRAPH_OFFSET))(this, graph, guard);
		}

		static ::GeometryNode::GeoNode* CloneNode(::GeometryNode::GeoNode* src)
		{
			return ((::GeometryNode::GeoNode*(*)(::GeometryNode::GeoNode*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_CLONENODE_OFFSET))(src);
		}

		static ::Il2CppArray<::System::Reflection::FieldInfo*>* CloneFields(::System::Type* t)
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_CLONEFIELDS_OFFSET))(t);
		}

		::GeometryNode::GeometryData* Evaluate(::GeometryNode::EvalContext* ctx)
		{
			return ((::GeometryNode::GeometryData*(*)(::PVOID, ::GeometryNode::EvalContext*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GRAPHEVALUATOR_EVALUATE_OFFSET))(this, ctx);
		}
	};
}
