#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/ExposedParam.h"
#include "unitysdk/GeometryNode/GeoEdge.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace GeometryNode { class AbsNode; }
namespace GeometryNode { class AcosNode; }
namespace GeometryNode { class AddNode; }
namespace GeometryNode { class AlignToNormalNode; }
namespace GeometryNode { class AsinNode; }
namespace GeometryNode { class Atan2Node; }
namespace GeometryNode { class AtanNode; }
namespace GeometryNode { class BoolValueNode; }
namespace GeometryNode { class BooleanMathNode; }
namespace GeometryNode { class CascadeNode; }
namespace GeometryNode { class CeilNode; }
namespace GeometryNode { class ClampNode; }
namespace GeometryNode { class CombineXYZNode; }
namespace GeometryNode { class CommentNode; }
namespace GeometryNode { class CompareNode; }
namespace GeometryNode { class CosNode; }
namespace GeometryNode { class DegToRadNode; }
namespace GeometryNode { class DirectionalWaveNode; }
namespace GeometryNode { class DistanceNode; }
namespace GeometryNode { class DivideNode; }
namespace GeometryNode { class EnvelopeNode; }
namespace GeometryNode { class ExpNode; }
namespace GeometryNode { class FloatValueNode; }
namespace GeometryNode { class FloorNode; }
namespace GeometryNode { class FracNode; }
namespace GeometryNode { class GameObjectValueNode; }
namespace GeometryNode { class GeoNode; }
namespace GeometryNode { class GeometryGraphGPUProgram; }
namespace GeometryNode { class GridPointsNode; }
namespace GeometryNode { class GroupInputNode; }
namespace GeometryNode { class GroupOutputNode; }
namespace GeometryNode { class HeightFalloffNode; }
namespace GeometryNode { class InstanceFromLibraryNode; }
namespace GeometryNode { class InstanceFromSceneChildrenNode; }
namespace GeometryNode { class InstanceIdNode; }
namespace GeometryNode { class InstanceLibraryValueNode; }
namespace GeometryNode { class InstanceOnPointsNode; }
namespace GeometryNode { class IntValueNode; }
namespace GeometryNode { class LerpNode; }
namespace GeometryNode { class LinearArrayNode; }
namespace GeometryNode { class Log2Node; }
namespace GeometryNode { class LogNode; }
namespace GeometryNode { class MaxNode; }
namespace GeometryNode { class MergeInstancesNode; }
namespace GeometryNode { class MinNode; }
namespace GeometryNode { class MixInstancesNode; }
namespace GeometryNode { class ModNode; }
namespace GeometryNode { class MoveAlongSplineNode; }
namespace GeometryNode { class MultiplyNode; }
namespace GeometryNode { class NegateNode; }
namespace GeometryNode { class OneMinusNode; }
namespace GeometryNode { class OscillatorNode; }
namespace GeometryNode { class OutputNode; }
namespace GeometryNode { class PerInstanceRandomNode; }
namespace GeometryNode { class PingPongNode; }
namespace GeometryNode { class PowerNode; }
namespace GeometryNode { class RadToDegNode; }
namespace GeometryNode { class RadialArrayNode; }
namespace GeometryNode { class RadialPushNode; }
namespace GeometryNode { class RandomNode; }
namespace GeometryNode { class RemapNode; }
namespace GeometryNode { class RippleNode; }
namespace GeometryNode { class RotateInstancesNode; }
namespace GeometryNode { class RoundNode; }
namespace GeometryNode { class SampleSplineNode; }
namespace GeometryNode { class SaturateNode; }
namespace GeometryNode { class ScaleAlongSplineNode; }
namespace GeometryNode { class ScaleInstancesNode; }
namespace GeometryNode { class ScatterBoxNode; }
namespace GeometryNode { class ScatterSphereNode; }
namespace GeometryNode { class ScatterSurfaceNode; }
namespace GeometryNode { class SeparateXYZNode; }
namespace GeometryNode { class SetInstanceTransformNode; }
namespace GeometryNode { class SignNode; }
namespace GeometryNode { class SinNode; }
namespace GeometryNode { class SpinNode; }
namespace GeometryNode { class SplineParameterNode; }
namespace GeometryNode { class SplineValueNode; }
namespace GeometryNode { class SqrtNode; }
namespace GeometryNode { class SquareNode; }
namespace GeometryNode { class StepNode; }
namespace GeometryNode { class SubgraphNode; }
namespace GeometryNode { class SubtractNode; }
namespace GeometryNode { class SwingNode; }
namespace GeometryNode { class SwirlNode; }
namespace GeometryNode { class SwitchFloatNode; }
namespace GeometryNode { class SwitchGeometryNode; }
namespace GeometryNode { class TanNode; }
namespace GeometryNode { class TimeNode; }
namespace GeometryNode { class TranslateInstancesNode; }
namespace GeometryNode { class TurbulenceNode; }
namespace GeometryNode { class VectorValueNode; }
namespace GeometryNode { class WindNode; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }

#define GEOMETRYNODE_GEOMETRYGRAPH_ADDNODE_OFFSET UNITYSDK_OFFSET(0x1E868FD0)
#define GEOMETRYNODE_GEOMETRYGRAPH_COLLECTNODES_OFFSET UNITYSDK_OFFSET(0x1E8696E0)
#define GEOMETRYNODE_GEOMETRYGRAPH_COLLECTREACHABLEFROMOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E86AAA0)
#define GEOMETRYNODE_GEOMETRYGRAPH_FIELDFORTYPE_OFFSET UNITYSDK_OFFSET(0x1E869220)
#define GEOMETRYNODE_GEOMETRYGRAPH_FINDGROUPINPUT_OFFSET UNITYSDK_OFFSET(0x1E86A040)
#define GEOMETRYNODE_GEOMETRYGRAPH_FINDGROUPOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E86A0A0)
#define GEOMETRYNODE_GEOMETRYGRAPH_FINDOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E869FE0)
#define GEOMETRYNODE_GEOMETRYGRAPH_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E868C40)
#define GEOMETRYNODE_GEOMETRYGRAPH_GET_NODELISTFIELDS_OFFSET UNITYSDK_OFFSET(0x1E868CB0)
#define GEOMETRYNODE_GEOMETRYGRAPH_MARKINDEXDIRTY_OFFSET UNITYSDK_OFFSET(0x1E869FB0)
#define GEOMETRYNODE_GEOMETRYGRAPH_NODEBYID_OFFSET UNITYSDK_OFFSET(0x1E869B90)
#define GEOMETRYNODE_GEOMETRYGRAPH_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E869FD0)
#define GEOMETRYNODE_GEOMETRYGRAPH_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E869FC0)
#define GEOMETRYNODE_GEOMETRYGRAPH_REBUILDEXPOSEDPARAMS_OFFSET UNITYSDK_OFFSET(0x1E86A100)
#define GEOMETRYNODE_GEOMETRYGRAPH_REBUILDINDEX_OFFSET UNITYSDK_OFFSET(0x1E869C50)
#define GEOMETRYNODE_GEOMETRYGRAPH_REMOVENODE_OFFSET UNITYSDK_OFFSET(0x1E869300)
#define GEOMETRYNODE_GEOMETRYGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E86AD90)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraph_TypeDefinitionIndex = 100063;

	class GeometryGraph : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::Il2CppArray<::System::Reflection::FieldInfo*>** StaticGet__nodeListFields()
		{
			return (::Il2CppArray<::System::Reflection::FieldInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GeometryGraph_TypeDefinitionIndex)->GetStaticField(0x566F0);
		}
		::GeometryNode::GeometryGraphGPUProgram* gpuProgram; // 0x18
		::System::Collections::Generic::List_1<::GeometryNode::TimeNode*>* timeNodes; // 0x20
		::System::Collections::Generic::List_1<::GeometryNode::FloatValueNode*>* floatValueNodes; // 0x28
		::System::Collections::Generic::List_1<::GeometryNode::VectorValueNode*>* vectorValueNodes; // 0x30
		::System::Collections::Generic::List_1<::GeometryNode::GridPointsNode*>* gridPointsNodes; // 0x38
		::System::Collections::Generic::List_1<::GeometryNode::ScatterBoxNode*>* scatterBoxNodes; // 0x40
		::System::Collections::Generic::List_1<::GeometryNode::InstanceOnPointsNode*>* instanceOnPointsNodes; // 0x48
		::System::Collections::Generic::List_1<::GeometryNode::CombineXYZNode*>* combineXYZNodes; // 0x50
		::System::Collections::Generic::List_1<::GeometryNode::SeparateXYZNode*>* separateXYZNodes; // 0x58
		::System::Collections::Generic::List_1<::GeometryNode::ClampNode*>* clampNodes; // 0x60
		::System::Collections::Generic::List_1<::GeometryNode::LerpNode*>* lerpNodes; // 0x68
		::System::Collections::Generic::List_1<::GeometryNode::RemapNode*>* remapNodes; // 0x70
		::System::Collections::Generic::List_1<::GeometryNode::OscillatorNode*>* oscillatorNodes; // 0x78
		::System::Collections::Generic::List_1<::GeometryNode::RandomNode*>* randomNodes; // 0x80
		::System::Collections::Generic::List_1<::GeometryNode::SwingNode*>* swingNodes; // 0x88
		::System::Collections::Generic::List_1<::GeometryNode::SpinNode*>* spinNodes; // 0x90
		::System::Collections::Generic::List_1<::GeometryNode::RotateInstancesNode*>* rotateInstancesNodes; // 0x98
		::System::Collections::Generic::List_1<::GeometryNode::ScaleInstancesNode*>* scaleInstancesNodes; // 0xA0
		::System::Collections::Generic::List_1<::GeometryNode::TranslateInstancesNode*>* translateInstancesNodes; // 0xA8
		::System::Collections::Generic::List_1<::GeometryNode::SetInstanceTransformNode*>* setInstanceTransformNodes; // 0xB0
		::System::Collections::Generic::List_1<::GeometryNode::GroupInputNode*>* groupInputNodes; // 0xB8
		::System::Collections::Generic::List_1<::GeometryNode::GroupOutputNode*>* groupOutputNodes; // 0xC0
		::System::Collections::Generic::List_1<::GeometryNode::SubgraphNode*>* subgraphNodes; // 0xC8
		::System::Collections::Generic::List_1<::GeometryNode::OutputNode*>* outputNodes; // 0xD0
		::System::Collections::Generic::List_1<::GeometryNode::IntValueNode*>* intValueNodes; // 0xD8
		::System::Collections::Generic::List_1<::GeometryNode::BoolValueNode*>* boolValueNodes; // 0xE0
		::System::Collections::Generic::List_1<::GeometryNode::GameObjectValueNode*>* gameObjectValueNodes; // 0xE8
		::System::Collections::Generic::List_1<::GeometryNode::ScatterSphereNode*>* scatterSphereNodes; // 0xF0
		::System::Collections::Generic::List_1<::GeometryNode::InstanceIdNode*>* instanceIdNodes; // 0xF8
		::System::Collections::Generic::List_1<::GeometryNode::PerInstanceRandomNode*>* perInstanceRandomNodes; // 0x100
		::System::Collections::Generic::List_1<::GeometryNode::MergeInstancesNode*>* mergeInstancesNodes; // 0x108
		::System::Collections::Generic::List_1<::GeometryNode::CommentNode*>* commentNodes; // 0x110
		::System::Collections::Generic::List_1<::GeometryNode::CompareNode*>* compareNodes; // 0x118
		::System::Collections::Generic::List_1<::GeometryNode::BooleanMathNode*>* booleanMathNodes; // 0x120
		::System::Collections::Generic::List_1<::GeometryNode::SwitchFloatNode*>* switchFloatNodes; // 0x128
		::System::Collections::Generic::List_1<::GeometryNode::SwitchGeometryNode*>* switchGeometryNodes; // 0x130
		::System::Collections::Generic::List_1<::GeometryNode::DistanceNode*>* distanceNodes; // 0x138
		::System::Collections::Generic::List_1<::GeometryNode::SwirlNode*>* swirlNodes; // 0x140
		::System::Collections::Generic::List_1<::GeometryNode::RippleNode*>* rippleNodes; // 0x148
		::System::Collections::Generic::List_1<::GeometryNode::HeightFalloffNode*>* heightFalloffNodes; // 0x150
		::System::Collections::Generic::List_1<::GeometryNode::RadialArrayNode*>* radialArrayNodes; // 0x158
		::System::Collections::Generic::List_1<::GeometryNode::LinearArrayNode*>* linearArrayNodes; // 0x160
		::System::Collections::Generic::List_1<::GeometryNode::WindNode*>* windNodes; // 0x168
		::System::Collections::Generic::List_1<::GeometryNode::TurbulenceNode*>* turbulenceNodes; // 0x170
		::System::Collections::Generic::List_1<::GeometryNode::EnvelopeNode*>* envelopeNodes; // 0x178
		::System::Collections::Generic::List_1<::GeometryNode::CascadeNode*>* cascadeNodes; // 0x180
		::System::Collections::Generic::List_1<::GeometryNode::MixInstancesNode*>* mixInstancesNodes; // 0x188
		::System::Collections::Generic::List_1<::GeometryNode::AlignToNormalNode*>* alignToNormalNodes; // 0x190
		::System::Collections::Generic::List_1<::GeometryNode::ScatterSurfaceNode*>* scatterSurfaceNodes; // 0x198
		::System::Collections::Generic::List_1<::GeometryNode::RadialPushNode*>* radialPushNodes; // 0x1A0
		::System::Collections::Generic::List_1<::GeometryNode::DirectionalWaveNode*>* directionalWaveNodes; // 0x1A8
		::System::Collections::Generic::List_1<::GeometryNode::SplineValueNode*>* splineValueNodes; // 0x1B0
		::System::Collections::Generic::List_1<::GeometryNode::SampleSplineNode*>* sampleSplineNodes; // 0x1B8
		::System::Collections::Generic::List_1<::GeometryNode::MoveAlongSplineNode*>* moveAlongSplineNodes; // 0x1C0
		::System::Collections::Generic::List_1<::GeometryNode::ScaleAlongSplineNode*>* scaleAlongSplineNodes; // 0x1C8
		::System::Collections::Generic::List_1<::GeometryNode::SplineParameterNode*>* splineParameterNodes; // 0x1D0
		::System::Collections::Generic::List_1<::GeometryNode::AddNode*>* addNodes; // 0x1D8
		::System::Collections::Generic::List_1<::GeometryNode::SubtractNode*>* subtractNodes; // 0x1E0
		::System::Collections::Generic::List_1<::GeometryNode::MultiplyNode*>* multiplyNodes; // 0x1E8
		::System::Collections::Generic::List_1<::GeometryNode::DivideNode*>* divideNodes; // 0x1F0
		::System::Collections::Generic::List_1<::GeometryNode::MinNode*>* minNodes; // 0x1F8
		::System::Collections::Generic::List_1<::GeometryNode::MaxNode*>* maxNodes; // 0x200
		::System::Collections::Generic::List_1<::GeometryNode::PowerNode*>* powerNodes; // 0x208
		::System::Collections::Generic::List_1<::GeometryNode::Atan2Node*>* atan2Nodes; // 0x210
		::System::Collections::Generic::List_1<::GeometryNode::ModNode*>* modNodes; // 0x218
		::System::Collections::Generic::List_1<::GeometryNode::StepNode*>* stepNodes; // 0x220
		::System::Collections::Generic::List_1<::GeometryNode::PingPongNode*>* pingPongNodes; // 0x228
		::System::Collections::Generic::List_1<::GeometryNode::SinNode*>* sinNodes; // 0x230
		::System::Collections::Generic::List_1<::GeometryNode::CosNode*>* cosNodes; // 0x238
		::System::Collections::Generic::List_1<::GeometryNode::TanNode*>* tanNodes; // 0x240
		::System::Collections::Generic::List_1<::GeometryNode::AsinNode*>* asinNodes; // 0x248
		::System::Collections::Generic::List_1<::GeometryNode::AcosNode*>* acosNodes; // 0x250
		::System::Collections::Generic::List_1<::GeometryNode::AtanNode*>* atanNodes; // 0x258
		::System::Collections::Generic::List_1<::GeometryNode::AbsNode*>* absNodes; // 0x260
		::System::Collections::Generic::List_1<::GeometryNode::SignNode*>* signNodes; // 0x268
		::System::Collections::Generic::List_1<::GeometryNode::NegateNode*>* negateNodes; // 0x270
		::System::Collections::Generic::List_1<::GeometryNode::OneMinusNode*>* oneMinusNodes; // 0x278
		::System::Collections::Generic::List_1<::GeometryNode::SqrtNode*>* sqrtNodes; // 0x280
		::System::Collections::Generic::List_1<::GeometryNode::SquareNode*>* squareNodes; // 0x288
		::System::Collections::Generic::List_1<::GeometryNode::ExpNode*>* expNodes; // 0x290
		::System::Collections::Generic::List_1<::GeometryNode::LogNode*>* logNodes; // 0x298
		::System::Collections::Generic::List_1<::GeometryNode::Log2Node*>* log2Nodes; // 0x2A0
		::System::Collections::Generic::List_1<::GeometryNode::FloorNode*>* floorNodes; // 0x2A8
		::System::Collections::Generic::List_1<::GeometryNode::CeilNode*>* ceilNodes; // 0x2B0
		::System::Collections::Generic::List_1<::GeometryNode::RoundNode*>* roundNodes; // 0x2B8
		::System::Collections::Generic::List_1<::GeometryNode::FracNode*>* fracNodes; // 0x2C0
		::System::Collections::Generic::List_1<::GeometryNode::SaturateNode*>* saturateNodes; // 0x2C8
		::System::Collections::Generic::List_1<::GeometryNode::DegToRadNode*>* degToRadNodes; // 0x2D0
		::System::Collections::Generic::List_1<::GeometryNode::RadToDegNode*>* radToDegNodes; // 0x2D8
		::System::Collections::Generic::List_1<::GeometryNode::InstanceLibraryValueNode*>* instanceLibraryValueNodes; // 0x2E0
		::System::Collections::Generic::List_1<::GeometryNode::InstanceFromLibraryNode*>* instanceFromLibraryNodes; // 0x2E8
		::System::Collections::Generic::List_1<::GeometryNode::InstanceFromSceneChildrenNode*>* instanceFromSceneChildrenNodes; // 0x2F0
		::System::Collections::Generic::List_1<::GeometryNode::GeoEdge>* edges; // 0x2F8
		::System::Collections::Generic::List_1<::GeometryNode::ExposedParam>* exposedParams; // 0x300
		::System::Int32 nextId; // 0x308
		::System::Boolean isSubgraph; // 0x30C
		::System::Byte _padding0[0x3];
		::System::String* subgraphGroup; // 0x310
		::System::String* subgraphDisplayName; // 0x318
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::GeometryNode::GeoNode*>* _index; // 0x320
		::System::Boolean _indexDirty; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH__CTOR_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_GET_DISPLAYNAME_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Reflection::FieldInfo*>* get_NodeListFields()
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_GET_NODELISTFIELDS_OFFSET))();
		}

		::GeometryNode::GeoNode* AddNode(::GeometryNode::GeoNode* node)
		{
			return ((::GeometryNode::GeoNode*(*)(::PVOID, ::GeometryNode::GeoNode*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_ADDNODE_OFFSET))(this, node);
		}

		::System::Void RemoveNode(::System::Int32 id)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_REMOVENODE_OFFSET))(this, id);
		}

		static ::System::Reflection::FieldInfo* FieldForType(::System::Type* nodeType)
		{
			return ((::System::Reflection::FieldInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_FIELDFORTYPE_OFFSET))(nodeType);
		}

		::System::Void CollectNodes(::System::Collections::Generic::List_1<::GeometryNode::GeoNode*>* outList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GeometryNode::GeoNode*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_COLLECTNODES_OFFSET))(this, outList);
		}

		::GeometryNode::GeoNode* NodeById(::System::Int32 id)
		{
			return ((::GeometryNode::GeoNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_NODEBYID_OFFSET))(this, id);
		}

		::System::Void RebuildIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_REBUILDINDEX_OFFSET))(this);
		}

		::System::Void MarkIndexDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_MARKINDEXDIRTY_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::GeometryNode::OutputNode* FindOutput()
		{
			return ((::GeometryNode::OutputNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_FINDOUTPUT_OFFSET))(this);
		}

		::GeometryNode::GroupInputNode* FindGroupInput()
		{
			return ((::GeometryNode::GroupInputNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_FINDGROUPINPUT_OFFSET))(this);
		}

		::GeometryNode::GroupOutputNode* FindGroupOutput()
		{
			return ((::GeometryNode::GroupOutputNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_FINDGROUPOUTPUT_OFFSET))(this);
		}

		::System::Void RebuildExposedParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_REBUILDEXPOSEDPARAMS_OFFSET))(this);
		}

		::System::Void CollectReachableFromOutput(::System::Collections::Generic::HashSet_1<::System::Int32>* reachable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPH_COLLECTREACHABLEFROMOUTPUT_OFFSET))(this, reachable);
		}
	};
}
