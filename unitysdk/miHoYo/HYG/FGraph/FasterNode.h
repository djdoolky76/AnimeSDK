#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EF44C7C3B9550D5C;

#define MIHOYO_HYG_FGRAPH_FASTERNODE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xD9A18E0)
#define MIHOYO_HYG_FGRAPH_FASTERNODE_GET_GUID_OFFSET UNITYSDK_OFFSET(0xD9A18D0)
#define MIHOYO_HYG_FGRAPH_FASTERNODE_SET_GRAPH_OFFSET UNITYSDK_OFFSET(0xD9A18B0)
#define MIHOYO_HYG_FGRAPH_FASTERNODE_SET_GUID_OFFSET UNITYSDK_OFFSET(0xD9A18C0)
#define MIHOYO_HYG_FGRAPH_FASTERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1340)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FasterNode_TypeDefinitionIndex = 61117;

	class FasterNode : public ::System::Object
	{
	public:
		::System::UInt32 _Guid_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::EF44C7C3B9550D5C* _Graph_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODE__CTOR_OFFSET))(this);
		}

		::System::Void set_Graph(::EF44C7C3B9550D5C* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODE_SET_GRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODE_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODE_GET_GUID_OFFSET))(this);
		}

		::EF44C7C3B9550D5C* get_Graph()
		{
			return ((::EF44C7C3B9550D5C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FASTERNODE_GET_GRAPH_OFFSET))(this);
		}
	};
}
