#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/GeometryNode/GeometryInstanceAsset.h"

namespace GeometryNode { class AttributeSet; }
namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_MERGEINSTANCESNODE_ENSUREKEYS_OFFSET UNITYSDK_OFFSET(0x1E882680)
#define GEOMETRYNODE_MERGEINSTANCESNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E881A10)
#define GEOMETRYNODE_MERGEINSTANCESNODE_INPUTKEY_OFFSET UNITYSDK_OFFSET(0x1E8819C0)
#define GEOMETRYNODE_MERGEINSTANCESNODE_REWRITEINDEX_OFFSET UNITYSDK_OFFSET(0x1E882790)
#define GEOMETRYNODE_MERGEINSTANCESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8828F0)

namespace GeometryNode
{
	inline static constexpr unsigned int MergeInstancesNode_TypeDefinitionIndex = 100105;

	class MergeInstancesNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 inputCount; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* _keys; // 0x28
		::System::Collections::Generic::List_1<::GeometryNode::GeometryInstanceAsset>* _assets; // 0x30
		::System::Collections::Generic::Dictionary_2<::GeometryNode::GeometryInstanceAsset, ::System::Int32>* _assetIndices; // 0x38
		::Il2CppArray<::GeometryNode::GeometryInstanceAsset>* _assetTable; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MERGEINSTANCESNODE__CTOR_OFFSET))(this);
		}

		static ::System::String* InputKey(::System::Int32 i)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MERGEINSTANCESNODE_INPUTKEY_OFFSET))(i);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MERGEINSTANCESNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		::System::Void EnsureKeys()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MERGEINSTANCESNODE_ENSUREKEYS_OFFSET))(this);
		}

		static ::System::Void RewriteIndex(::GeometryNode::AttributeSet* dom)
		{
			return ((::System::Void(*)(::GeometryNode::AttributeSet*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_MERGEINSTANCESNODE_REWRITEINDEX_OFFSET))(dom);
		}
	};
}
