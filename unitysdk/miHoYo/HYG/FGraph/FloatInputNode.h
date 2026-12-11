#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FGraph/FasterNode.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { template <typename T> class InputPortWithField_1; }
namespace miHoYo::HYG::FGraph { template <typename T> class OutputPort_1; }

#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD9A4E20)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD9A4D80)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD9A4EA0)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD9A4FC0)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD9A4D50)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GET_F2_OFFSET UNITYSDK_OFFSET(0xD9A4D40)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_SET_F2_OFFSET UNITYSDK_OFFSET(0xD9A4E10)
#define MIHOYO_HYG_FGRAPH_FLOATINPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A4D30)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int FloatInputNode_TypeDefinitionIndex = 61163;

	class FloatInputNode : public ::miHoYo::HYG::FGraph::FasterNode
	{
	public:
		::miHoYo::HYG::FGraph::InputPortWithField_1<::System::Single>* input; // 0x20
		::miHoYo::HYG::FGraph::OutputPort_1<::System::Single>* abs; // 0x28
		::System::Single _F2_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Single get_F2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GET_F2_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void set_F2(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_SET_F2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_FLOATINPUTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
