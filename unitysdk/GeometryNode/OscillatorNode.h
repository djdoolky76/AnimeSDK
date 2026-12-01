#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeoNode.h"
#include "unitysdk/GeometryNode/Waveform.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class PortIO; }

#define GEOMETRYNODE_OSCILLATORNODE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E884440)
#define GEOMETRYNODE_OSCILLATORNODE_WAVE_OFFSET UNITYSDK_OFFSET(0x1E8849E0)
#define GEOMETRYNODE_OSCILLATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E884D10)

namespace GeometryNode
{
	inline static constexpr unsigned int OscillatorNode_TypeDefinitionIndex = 100074;

	class OscillatorNode : public ::GeometryNode::GeoNode
	{
	public:
		::GeometryNode::Waveform waveform; // 0x20
		::System::Single cyclesPerLoop; // 0x24
		::System::Single amplitude; // 0x28
		::System::Single offset; // 0x2C
		::System::Single phase; // 0x30
		::System::Int32 seed; // 0x34
		::System::Single loopDuration; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_OSCILLATORNODE__CTOR_OFFSET))(this);
		}

		::System::Void Evaluate(::GeometryNode::EvalContext* ctx, ::GeometryNode::PortIO* io)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::EvalContext*, ::GeometryNode::PortIO*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_OSCILLATORNODE_EVALUATE_OFFSET))(this, ctx, io);
		}

		static ::System::Single Wave(::GeometryNode::Waveform wf, ::System::Single t, ::System::Int32 seed)
		{
			return ((::System::Single(*)(::GeometryNode::Waveform, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_OSCILLATORNODE_WAVE_OFFSET))(wf, t, seed);
		}
	};
}
