#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_SCATTERSPHERENODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E88AE20)
#define GEOMETRYNODE_SCATTERSPHERENODE_NEXTUNIT_OFFSET UNITYSDK_OFFSET(0x1E88B670)
#define GEOMETRYNODE_SCATTERSPHERENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E88B6A0)

namespace GeometryNode
{
	inline static constexpr unsigned int ScatterSphereNode_TypeDefinitionIndex = 100078;

	class ScatterSphereNode : public ::GeometryNode::GeoNode
	{
	public:
		::System::Int32 count; // 0x20
		::System::Single radius; // 0x24
		::System::Int32 seed; // 0x28
		::System::Boolean showGizmo; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERSPHERENODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERSPHERENODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		static ::System::Single NextUnit(::System::UInt32& s)
		{
			return ((::System::Single(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_SCATTERSPHERENODE_NEXTUNIT_OFFSET))(s);
		}
	};
}
