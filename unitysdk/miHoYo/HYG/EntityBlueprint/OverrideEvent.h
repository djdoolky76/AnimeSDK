#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataGameplayEventDataPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_CLONE_OFFSET UNITYSDK_OFFSET(0xAF26FC0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF279B0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF27B00)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF27810)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF270E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF27210)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAF27CC0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xAF27330)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_SETDATAANDBROADCAST_OFFSET UNITYSDK_OFFSET(0xAF273D0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xAF278F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF27AF0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAF277E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF27200)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF279A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF278E0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF277F0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF27990)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int OverrideEvent_TypeDefinitionIndex = 742;

	class OverrideEvent : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* overrideName; // 0x30
		::miHoYo::HYG::Scripting::OutDataGameplayEventDataPort* outDataTriggerEventData; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Void SetDataAndBroadcast(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_SETDATAANDBROADCAST_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_OVERRIDEEVENT_INITIALIZE_OFFSET))(this);
		}
	};
}
