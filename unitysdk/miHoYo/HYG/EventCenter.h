#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class EventCenter_Event; }

#define MIHOYO_HYG_EVENTCENTER_ADDLISTENERONESHOT_5_OFFSET UNITYSDK_OFFSET(0xCDE4600)
#define MIHOYO_HYG_EVENTCENTER_ADDLISTENER_4_OFFSET UNITYSDK_OFFSET(0xCD8C7E0)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_2_OFFSET UNITYSDK_OFFSET(0xCDC9C70)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_3_OFFSET UNITYSDK_OFFSET(0xCDE17B0)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_6_OFFSET UNITYSDK_OFFSET(0xCDE24D0)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_7_OFFSET UNITYSDK_OFFSET(0xCDE3070)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_8_OFFSET UNITYSDK_OFFSET(0xCDE3720)
#define MIHOYO_HYG_EVENTCENTER_BROADCAST_9_OFFSET UNITYSDK_OFFSET(0xCDE3D30)
#define MIHOYO_HYG_EVENTCENTER_CLEARLUAEVENTANDLOGLEFTOVER_OFFSET UNITYSDK_OFFSET(0xCDE0300)
#define MIHOYO_HYG_EVENTCENTER_CLEARLUAEVENT_OFFSET UNITYSDK_OFFSET(0xCDE0710)
#define MIHOYO_HYG_EVENTCENTER_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xCDE0930)
#define MIHOYO_HYG_EVENTCENTER_EXISTLISTENER_OFFSET UNITYSDK_OFFSET(0xCDE13F0)
#define MIHOYO_HYG_EVENTCENTER_GETORADDEVENT_OFFSET UNITYSDK_OFFSET(0xCDE2C90)
#define MIHOYO_HYG_EVENTCENTER_LUAADDLISTENER_OFFSET UNITYSDK_OFFSET(0xCDE2B40)
#define MIHOYO_HYG_EVENTCENTER_LUAREMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xCDE2930)
#define MIHOYO_HYG_EVENTCENTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCDE2A80)
#define MIHOYO_HYG_EVENTCENTER_REMOVELISTENER_3_OFFSET UNITYSDK_OFFSET(0xCDE1670)
#define MIHOYO_HYG_EVENTCENTER_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0xCD8CEB0)
#define MIHOYO_HYG_EVENTCENTER_TRYGETEVENT_OFFSET UNITYSDK_OFFSET(0xCDDFFF0)
#define MIHOYO_HYG_EVENTCENTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDE28D0)
#define MIHOYO_HYG_EVENTCENTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE44A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_TypeDefinitionIndex = 16329;

	class EventCenter : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_EventTable()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EventCenter_TypeDefinitionIndex)->GetStaticField(0x102C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER__CTOR_OFFSET))(this);
		}

		static ::System::Void RemoveListener(::System::Int32 F587995595C81441, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_REMOVELISTENER_OFFSET))(F587995595C81441, E72EDA4EF58A5DCB);
		}

		static ::System::Void ClearLuaEventAndLogLeftover(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_CLEARLUAEVENTANDLOGLEFTOVER_OFFSET))(ABF0A19B81CAB3C5);
		}

		static ::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_CLEARONBACKHOME_OFFSET))();
		}

		static ::System::Void Broadcast_2(::System::Int32 F587995595C81441, ::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_2_OFFSET))(F587995595C81441, EE977A3E50412A09);
		}

		static ::System::Boolean ExistListener(::System::Int32 F587995595C81441)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EXISTLISTENER_OFFSET))(F587995595C81441);
		}

		static ::System::Void RemoveListener_3(::System::Int32 F587995595C81441, ::System::Delegate* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_REMOVELISTENER_3_OFFSET))(F587995595C81441, B3D271288425E9AB);
		}

		static ::System::Boolean TryGetEvent(::System::Int32 F587995595C81441, ::miHoYo::HYG::EventCenter_Event*& E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::miHoYo::HYG::EventCenter_Event*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_TRYGETEVENT_OFFSET))(F587995595C81441, E0AE31CDB5AC59D6);
		}

		static ::System::Void Broadcast_3(::System::Int32 F587995595C81441, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077, ::System::Object* E630C458CC462028, ::System::Object* F7166E40293ED375)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_3_OFFSET))(F587995595C81441, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028, F7166E40293ED375);
		}

		static ::System::Void ClearLuaEvent()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_CLEARLUAEVENT_OFFSET))();
		}

		static ::System::Void Broadcast_6(::System::Int32 F587995595C81441)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_6_OFFSET))(F587995595C81441);
		}

		static ::System::Void LuaRemoveListener(::System::Int32 F587995595C81441, ::System::Action_1<::System::Object*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_LUAREMOVELISTENER_OFFSET))(F587995595C81441, E72EDA4EF58A5DCB);
		}

		static ::System::Void OnDestroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_ONDESTROY_OFFSET))();
		}

		static ::System::Void LuaAddListener(::System::Int32 F587995595C81441, ::System::Action_1<::System::Object*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_LUAADDLISTENER_OFFSET))(F587995595C81441, E72EDA4EF58A5DCB);
		}

		static ::System::Void Broadcast_7(::System::Int32 F587995595C81441, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_7_OFFSET))(F587995595C81441, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		static ::System::Void Broadcast_8(::System::Int32 F587995595C81441, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_8_OFFSET))(F587995595C81441, FB604118208BF797, EC4B10177A612A06);
		}

		static ::System::Void AddListener_4(::System::Int32 F587995595C81441, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_ADDLISTENER_4_OFFSET))(F587995595C81441, E72EDA4EF58A5DCB);
		}

		static ::System::Void Broadcast_9(::System::Int32 F587995595C81441, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::Object* BE32C012FAEE7077, ::System::Object* E630C458CC462028)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_BROADCAST_9_OFFSET))(F587995595C81441, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028);
		}

		static ::miHoYo::HYG::EventCenter_Event* GetOrAddEvent(::System::Int32 F587995595C81441, ::System::Type* FA1E85B30E6631A7)
		{
			return ((::miHoYo::HYG::EventCenter_Event*(*)(::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_GETORADDEVENT_OFFSET))(F587995595C81441, FA1E85B30E6631A7);
		}

		static ::System::Void AddListenerOneShot_5(::System::Int32 F587995595C81441, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_ADDLISTENERONESHOT_5_OFFSET))(F587995595C81441, E72EDA4EF58A5DCB);
		}
	};
}
