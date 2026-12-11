#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataGameplayEventDataPort; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_CLONE_OFFSET UNITYSDK_OFFSET(0xD475020)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD474C70)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD474EE0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD474D80)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD474B40)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD474A20)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD474540)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xD4744A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_SETDATAANDBROADCAST_OFFSET UNITYSDK_OFFSET(0xD474610)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xD474E40)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD474C60)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xD4745F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xD4745E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xD474C40)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xD474C50)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xD474B20)
#define MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD474600)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int CustomEvent_TypeDefinitionIndex = 18582;

	class CustomEvent : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataGameplayEventDataPort* outDataTriggerEventData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT__CTOR_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetDataAndBroadcast(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_SETDATAANDBROADCAST_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_CUSTOMEVENT_CLONE_OFFSET))(this);
		}
	};
}
