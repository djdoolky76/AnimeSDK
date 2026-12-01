#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SCATTERBOXNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88A5F0)
#define GEOMETRYNODE_SCATTERBOXNODE_NEXTUNIT_OFFSET UNITYSDK_OFFSET(0x1E88ADC0)
#define GEOMETRYNODE_SCATTERBOXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88ADF0)

namespace GeometryNode
{
	inline static constexpr unsigned int ScatterBoxNode_TypeDefinitionIndex = 100077;

	class ScatterBoxNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 count; // 0x20
		::UnityEngine::Vector3 size; // 0x24
		::System::Int32 seed; // 0x30
		::System::Boolean showGizmo; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERBOXNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERBOXNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		static ::System::Single NextUnit(::System::UInt32& s)
		{
			return ((::System::Single(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERBOXNODE_NEXTUNIT_OFFSET))(s);
		}
	};
}
