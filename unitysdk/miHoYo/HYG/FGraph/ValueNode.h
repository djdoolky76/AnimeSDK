#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/FGraph/FasterNode.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { template <typename T> class InputPort_1; }

#define MIHOYO_HYG_FGRAPH_VALUENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD9A4A70)
#define MIHOYO_HYG_FGRAPH_VALUENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD9A4760)
#define MIHOYO_HYG_FGRAPH_VALUENODE_GETFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xD9A48C0)
#define MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD9A48D0)
#define MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD9A4850)
#define MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD9A4810)
#define MIHOYO_HYG_FGRAPH_VALUENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4800)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int ValueNode_TypeDefinitionIndex = 61157;

	class ValueNode : public ::miHoYo::HYG::FGraph::FasterNode
	{
	public:
		::miHoYo::HYG::FGraph::InputPort_1<::miHoYo::HYG::FGraph::FasterNode*>* input; // 0x20
		::miHoYo::HYG::FGraph::InputPort_1<::System::Single>* inputF1; // 0x28
		::miHoYo::HYG::FGraph::InputPort_1<::UnityEngine::Vector3>* inputV3; // 0x30
		::System::Single value; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Single GetFloatValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_GETFLOATVALUE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VALUENODE_CLONE_OFFSET))(this);
		}
	};
}
