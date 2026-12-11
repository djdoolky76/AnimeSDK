#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_TIMERSTATE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15303F10)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x15303EB0)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15303F50)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x15303F40)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_NOW_OFFSET UNITYSDK_OFFSET(0x15303F90)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_START_OFFSET UNITYSDK_OFFSET(0x15303F30)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_SET_NOW_OFFSET UNITYSDK_OFFSET(0x15303FB0)
#define UNITYENGINE_UIELEMENTS_TIMERSTATE_SET_START_OFFSET UNITYSDK_OFFSET(0x15303FA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TimerState_TypeDefinitionIndex = 49436;

	struct alignas(4) TimerState
	{
		::System::Int64 _start_k__BackingField; // 0x10
		::System::Int64 _now_k__BackingField; // 0x18

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int64 get_start()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_START_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::TimerState EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TimerState))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int64 get_deltaTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_DELTATIME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int64 get_now()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_GET_NOW_OFFSET))(this);
		}

		::System::Void set_start(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_SET_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_now(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TIMERSTATE_SET_NOW_OFFSET))(this, E195662459BB85EA);
		}
	};
}
