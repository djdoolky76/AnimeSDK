#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC725310)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC725380)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC724C60)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC724F10)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC725290)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC724B80)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC724E10)
#define PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC725300)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStatusSwitchOnNpcHangoutGameStatusNode_TypeDefinitionIndex = 13975;

	class NpcHangoutGameStatusSwitchOnNpcHangoutGameStatusNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* exec_2; // 0x30
		::miHoYo::HYG::Scripting::OutExecPort* exec_1; // 0x38
		::miHoYo::HYG::Scripting::OutExecPort* exec_3; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* exec_4; // 0x48
		::miHoYo::HYG::Scripting::OutExecPort* exec_0; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::Proto::NpcHangoutGameStatus>* value; // 0x58
		::miHoYo::HYG::Scripting::OutExecPort* exec_5; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_EXECUTE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSSWITCHONNPCHANGOUTGAMESTATUSNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
