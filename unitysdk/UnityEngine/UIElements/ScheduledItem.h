#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_DELAYMS_OFFSET UNITYSDK_OFFSET(0x1526B0E0)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_ENDTIMEMS_OFFSET UNITYSDK_OFFSET(0x1526B180)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_INTERVALMS_OFFSET UNITYSDK_OFFSET(0x1526AF50)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_STARTMS_OFFSET UNITYSDK_OFFSET(0x1526B190)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_ONITEMUNSCHEDULED_OFFSET UNITYSDK_OFFSET(0x1526B060)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_RESETSTARTTIME_OFFSET UNITYSDK_OFFSET(0x1526B070)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_DELAYMS_OFFSET UNITYSDK_OFFSET(0x1526B0C0)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_INTERVALMS_OFFSET UNITYSDK_OFFSET(0x1526B0D0)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_STARTMS_OFFSET UNITYSDK_OFFSET(0x1526B050)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SHOULDUNSCHEDULE_OFFSET UNITYSDK_OFFSET(0x1526B1A0)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526AF60)
#define UNITYENGINE_UIELEMENTS_SCHEDULEDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1526B0F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScheduledItem_TypeDefinitionIndex = 49102;

	class ScheduledItem : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Boolean>** StaticGet_ForeverCondition()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ScheduledItem_TypeDefinitionIndex)->GetStaticField(0x2B540, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet_OnceCondition()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ScheduledItem_TypeDefinitionIndex)->GetStaticField(0x2B548, 2);
		}
		::System::Func_1<::System::Boolean>* timerUpdateStopCondition; // 0x10
		::System::Int64 _startMs_k__BackingField; // 0x18
		::System::Int64 _delayMs_k__BackingField; // 0x20
		::System::Int64 _intervalMs_k__BackingField; // 0x28
		::System::Int64 _endTimeMs_k__BackingField; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM__CTOR_OFFSET))(this);
		}

		::System::Int64 get_intervalMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_INTERVALMS_OFFSET))(this);
		}

		::System::Void set_startMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_STARTMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnItemUnscheduled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_ONITEMUNSCHEDULED_OFFSET))(this);
		}

		::System::Void ResetStartTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_RESETSTARTTIME_OFFSET))(this);
		}

		::System::Void set_delayMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_DELAYMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_intervalMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SET_INTERVALMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_delayMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_DELAYMS_OFFSET))(this);
		}

		::System::Int64 get_endTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_ENDTIMEMS_OFFSET))(this);
		}

		::System::Int64 get_startMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_GET_STARTMS_OFFSET))(this);
		}

		::System::Boolean ShouldUnschedule()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCHEDULEDITEM_SHOULDUNSCHEDULE_OFFSET))(this);
		}
	};
}
