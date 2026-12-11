#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/Node.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InExecPort; }

#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xD157AD0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD1580B0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD157F70)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD158270)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD157EC0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GET_STARTEXECUTION_OFFSET UNITYSDK_OFFSET(0xD157CD0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD157BD0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD1581C0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_SUBSCRIBETOINEXECPORTS_OFFSET UNITYSDK_OFFSET(0xD157E00)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD157DF0)
#define MIHOYO_HYG_SCRIPTING_EXECUTABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1581B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ExecutableNode_TypeDefinitionIndex = 17440;

	class ExecutableNode : public ::miHoYo::HYG::Scripting::Node
	{
	public:
		::miHoYo::HYG::Scripting::InExecPort* inExec; // 0x20
		::System::Action* _startExecution; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Action* get_StartExecution()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GET_STARTEXECUTION_OFFSET))(this);
		}

		::System::Void SubscribeToInExecPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_SUBSCRIBETOINEXECPORTS_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_EXECUTABLENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
