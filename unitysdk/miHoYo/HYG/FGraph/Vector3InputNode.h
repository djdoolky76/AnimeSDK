#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/FGraph/FasterNode.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { template <typename T> class InputPort_1; }
namespace miHoYo::HYG::FGraph { template <typename T> class OutputPort_1; }

#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD9A0F80)
#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD9A0EF0)
#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD9A1180)
#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD9A1000)
#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD9A0DB0)
#define MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1330)

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int Vector3InputNode_TypeDefinitionIndex = 61104;

	class Vector3InputNode : public ::miHoYo::HYG::FGraph::FasterNode
	{
	public:
		::miHoYo::HYG::FGraph::InputPort_1<::UnityEngine::Vector3>* input; // 0x20
		::miHoYo::HYG::FGraph::OutputPort_1<::UnityEngine::Vector3>* abs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FGRAPH_VECTOR3INPUTNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
