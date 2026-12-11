#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataGameplayEventDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAF05300)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF04F00)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF05A50)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF05750)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF04E30)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GET_ONEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xAF05050)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF05420)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF05260)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_ONEVENTTRIGGEREDIMPL_OFFSET UNITYSDK_OFFSET(0xAF050D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xAF05570)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xAF05870)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF05040)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAF04E20)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF05250)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF05240)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF05540)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF050C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF05560)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentOnEventTriggeredNode_TypeDefinitionIndex = 690;

	class WorldIncidentOnEventTriggeredNode : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataIsInActingScene; // 0x30
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* _onEventTriggered; // 0x38
		::miHoYo::HYG::Scripting::OutDataGameplayEventDataPort* outDataEventData; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE__CTOR_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* get_OnEventTriggered()
		{
			return ((::System::Action_2<::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GET_ONEVENTTRIGGERED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnEventTriggeredImpl(::System::Boolean F56B713B34369693, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_ONEVENTTRIGGEREDIMPL_OFFSET))(this, F56B713B34369693, A4B9D9E250027540);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTONEVENTTRIGGEREDNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
