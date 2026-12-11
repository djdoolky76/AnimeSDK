#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCA666C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCA66570)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCA663B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCA66900)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCA667E0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GET_ONTICK_OFFSET UNITYSDK_OFFSET(0xCA65E10)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA65EA0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCA660D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_ONTICKIMPL_OFFSET UNITYSDK_OFFSET(0xCA65FD0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xCA66170)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xCA65C10)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA663A0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xCA666B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCA66390)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCA66380)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCA65FC0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCA65E80)
#define MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA66370)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentOnTickNode_TypeDefinitionIndex = 1524;

	class WorldIncidentOnTickNode : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::System::Action_2<::System::Boolean, ::System::Single>* _onTick; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* outDataDeltaTime; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsInActingScene; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE__CTOR_OFFSET))(this);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnTickImpl(::System::Boolean F56B713B34369693, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_ONTICKIMPL_OFFSET))(this, F56B713B34369693, E137857F053F828C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Action_2<::System::Boolean, ::System::Single>* get_OnTick()
		{
			return ((::System::Action_2<::System::Boolean, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GET_ONTICK_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONTICKNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
