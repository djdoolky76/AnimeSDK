#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EventCenter_Event_ModType.h"
#include "unitysdk/miHoYo/HYG/EventCenter_EventHandler.h"
#include "unitysdk/miHoYo/HYG/EventCenter_Event_Mod.h"

namespace System { class Delegate; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define MIHOYO_HYG_EVENTCENTER_EVENT_ADDHANDLER_OFFSET UNITYSDK_OFFSET(0xCDE4AA0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_ADD_OFFSET UNITYSDK_OFFSET(0xCDE2E90)
#define MIHOYO_HYG_EVENTCENTER_EVENT_AFTERBROADCAST_OFFSET UNITYSDK_OFFSET(0xCDE52F0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_APPLYMODS_OFFSET UNITYSDK_OFFSET(0xCDE59B0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_APPLYMOD_OFFSET UNITYSDK_OFFSET(0xCDE5AC0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BEFOREBROADCAST_OFFSET UNITYSDK_OFFSET(0xCDE50A0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_1_OFFSET UNITYSDK_OFFSET(0xCDE0FA0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_2_OFFSET UNITYSDK_OFFSET(0xCDE3820)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_3_OFFSET UNITYSDK_OFFSET(0xCDE3180)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_4_OFFSET UNITYSDK_OFFSET(0xCDE3E60)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_5_OFFSET UNITYSDK_OFFSET(0xCDE18F0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_OFFSET UNITYSDK_OFFSET(0xCDE25B0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xCDE4D80)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CREATEADDEDHANDLERARGSERROR_OFFSET UNITYSDK_OFFSET(0xCDE5F00)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CREATEARGTYPESDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCDE6260)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CREATEBROADCASTARGSERROR_OFFSET UNITYSDK_OFFSET(0xCDE6140)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CREATEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCDE5D50)
#define MIHOYO_HYG_EVENTCENTER_EVENT_CREATEREMOVEDHANDLERARGSERROR_OFFSET UNITYSDK_OFFSET(0xCDE6020)
#define MIHOYO_HYG_EVENTCENTER_EVENT_ENQUEUEMOD_OFFSET UNITYSDK_OFFSET(0xCDE4950)
#define MIHOYO_HYG_EVENTCENTER_EVENT_EXISTLISTENER_OFFSET UNITYSDK_OFFSET(0xCDE15C0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_HASANYLUAHANDLER_OFFSET UNITYSDK_OFFSET(0xCDE05E0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_INVOKEHANDLER_OFFSET UNITYSDK_OFFSET(0xCDE5140)
#define MIHOYO_HYG_EVENTCENTER_EVENT_LOGEXCEPTIONDURINGBROADCAST_OFFSET UNITYSDK_OFFSET(0xCDE57B0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEFREEDLUAHANDLERS_OFFSET UNITYSDK_OFFSET(0xCDE0B40)
#define MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEHANDLER_OFFSET UNITYSDK_OFFSET(0xCDE4CB0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_REMOVELUAHANDLERS_OFFSET UNITYSDK_OFFSET(0xCDE1FC0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEONESHOTHANDLERS_OFFSET UNITYSDK_OFFSET(0xCDE53A0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_REMOVE_OFFSET UNITYSDK_OFFSET(0xCDE0120)
#define MIHOYO_HYG_EVENTCENTER_EVENT_THROWADDEDHANDLERARGSDONOTMATCHSIGNATURE_OFFSET UNITYSDK_OFFSET(0xCDE4810)
#define MIHOYO_HYG_EVENTCENTER_EVENT_THROWBROADCASTARGSDONOTMATCHSIGNATURE_OFFSET UNITYSDK_OFFSET(0xCDE4F90)
#define MIHOYO_HYG_EVENTCENTER_EVENT_THROWIFATTEMPTTOBROADCASTMULTIPLETIMES_OFFSET UNITYSDK_OFFSET(0xCDE4E80)
#define MIHOYO_HYG_EVENTCENTER_EVENT_THROWREMOVEDHANDLERARGSDONOTMATCHSIGNATURE_OFFSET UNITYSDK_OFFSET(0xCDE4B70)
#define MIHOYO_HYG_EVENTCENTER_EVENT_TRYUPGRADESIGNATURE_OFFSET UNITYSDK_OFFSET(0xCDE44B0)
#define MIHOYO_HYG_EVENTCENTER_EVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDE63F0)
#define MIHOYO_HYG_EVENTCENTER_EVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE4590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_Event_TypeDefinitionIndex = 16327;

	class EventCenter_Event : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_SharedTempHandlerBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EventCenter_Event_TypeDefinitionIndex)->GetStaticField(0x102C8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet__args0()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EventCenter_Event_TypeDefinitionIndex)->GetStaticField(0x102D0, 2);
		}
		::System::Collections::Generic::Queue_1<::System::Object*>* _mods; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Object*>* _handlers; // 0x18
		::System::Type* _signature; // 0x20
		::System::Int32 _id; // 0x28
		::System::Boolean _isBroadcasting; // 0x2C

		::System::Void _ctor(::System::Int32 F91819856C862CCF, ::System::Type* FA1E85B30E6631A7, ::System::Int32 FA314345889332EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT__CTOR_OFFSET))(this, F91819856C862CCF, FA1E85B30E6631A7, FA314345889332EF);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT__CCTOR_OFFSET))();
		}

		::System::Void Add(::miHoYo::HYG::EventCenter_EventHandler FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_ADD_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void Remove(::miHoYo::HYG::EventCenter_EventHandler FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_REMOVE_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CLEAR_OFFSET))(this);
		}

		::System::Void TryUpgradeSignature(::System::Type* FA1E85B30E6631A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_TRYUPGRADESIGNATURE_OFFSET))(this, FA1E85B30E6631A7);
		}

		::System::Void Broadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_OFFSET))(this);
		}

		::System::Void Broadcast_1(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_1_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void Broadcast_2(::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_2_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Void Broadcast_3(::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_3_OFFSET))(this, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::Void Broadcast_4(::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077, ::System::Object* E630C458CC462028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_4_OFFSET))(this, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028);
		}

		::System::Void Broadcast_5(::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077, ::System::Object* E630C458CC462028, ::System::Object* F7166E40293ED375)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BROADCAST_5_OFFSET))(this, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375);
		}

		::System::Void RemoveOneShotHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEONESHOTHANDLERS_OFFSET))(this);
		}

		::System::Void RemoveLuaHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_REMOVELUAHANDLERS_OFFSET))(this);
		}

		::System::Void RemoveFreedLuaHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEFREEDLUAHANDLERS_OFFSET))(this);
		}

		::System::Boolean HasAnyLuaHandler()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_HASANYLUAHANDLER_OFFSET))(this);
		}

		::System::Void InvokeHandler(::miHoYo::HYG::EventCenter_EventHandler& FB24A3D5CE80D662, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler&, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_INVOKEHANDLER_OFFSET))(this, FB24A3D5CE80D662, B16B01AD73B7A9C7);
		}

		::System::Void BeforeBroadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_BEFOREBROADCAST_OFFSET))(this);
		}

		::System::Void AfterBroadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_AFTERBROADCAST_OFFSET))(this);
		}

		::System::Void EnqueueMod(::miHoYo::HYG::EventCenter_Event_ModType F001312809ED3B48, ::miHoYo::HYG::EventCenter_EventHandler& FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_Event_ModType, ::miHoYo::HYG::EventCenter_EventHandler&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_ENQUEUEMOD_OFFSET))(this, F001312809ED3B48, FB24A3D5CE80D662);
		}

		::System::Void ApplyMods()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_APPLYMODS_OFFSET))(this);
		}

		::System::Void ApplyMod(::miHoYo::HYG::EventCenter_Event_Mod& AA9A376435D39C8A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_Event_Mod&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_APPLYMOD_OFFSET))(this, AA9A376435D39C8A);
		}

		::System::Boolean ExistListener()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EXISTLISTENER_OFFSET))(this);
		}

		::System::Void AddHandler(::miHoYo::HYG::EventCenter_EventHandler& FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_ADDHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void RemoveHandler(::miHoYo::HYG::EventCenter_EventHandler& FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_REMOVEHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void ThrowIfAttemptToBroadcastMultipleTimes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_THROWIFATTEMPTTOBROADCASTMULTIPLETIMES_OFFSET))(this);
		}

		::System::Void LogExceptionDuringBroadcast(::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_LOGEXCEPTIONDURINGBROADCAST_OFFSET))(this, BCE23960CECEBA60);
		}

		::System::Void ThrowAddedHandlerArgsDoNotMatchSignature(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_THROWADDEDHANDLERARGSDONOTMATCHSIGNATURE_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void ThrowRemovedHandlerArgsDoNotMatchSignature(::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_THROWREMOVEDHANDLERARGSDONOTMATCHSIGNATURE_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void ThrowBroadcastArgsDoNotMatchSignature(::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_THROWBROADCASTARGSDONOTMATCHSIGNATURE_OFFSET))(this, B2826A871FD0DB6B);
		}

		::System::String* CreateDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CREATEDESCRIPTION_OFFSET))(this);
		}

		static ::System::String* CreateAddedhandlerArgsError(::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CREATEADDEDHANDLERARGSERROR_OFFSET))(B2826A871FD0DB6B);
		}

		static ::System::String* CreateRemovedhandlerArgsError(::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CREATEREMOVEDHANDLERARGSERROR_OFFSET))(B2826A871FD0DB6B);
		}

		static ::System::String* CreateBroadcastArgsError(::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CREATEBROADCASTARGSERROR_OFFSET))(B2826A871FD0DB6B);
		}

		static ::System::String* CreateArgTypesDescription(::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_CREATEARGTYPESDESCRIPTION_OFFSET))(B2826A871FD0DB6B);
		}
	};
}
