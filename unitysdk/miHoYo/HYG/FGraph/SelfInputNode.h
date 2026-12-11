#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FGraph/FasterNode.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { class Object; }

#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD9A5310)
#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD9A5320)
#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xD9A5300)
#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD9A52F0)
#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xD9A52E0)
#define MIHOYO_HYG_FGRAPH_SELFINPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A5330)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int SelfInputNode_TypeDefinitionIndex = 61171;

	class SelfInputNode : public ::miHoYo::HYG::FGraph::FasterNode
	{
	public:
		::System::Single value; // 0x20
		::System::Byte _padding0[0x4];
		::AC21C7896C12C352* _Parent_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void set_Parent(::AC21C7896C12C352* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE_SET_PARENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::AC21C7896C12C352* get_Parent()
		{
			return ((::AC21C7896C12C352*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE_GET_PARENT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE_CLONE_OFFSET))(this);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_SELFINPUTNODE_GET_OWNER_OFFSET))(this);
		}
	};
}
