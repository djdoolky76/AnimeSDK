#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_INPUTEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x1522BB40)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x1522BCA0)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x1522BBB0)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT_SET_NEWDATA_OFFSET UNITYSDK_OFFSET(0x1522BD20)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT_SET_PREVIOUSDATA_OFFSET UNITYSDK_OFFSET(0x1522BBD0)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1522BA80)
#define UNITYENGINE_UIELEMENTS_INPUTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1522BBE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int InputEvent_TypeDefinitionIndex = 48880;

	class InputEvent
	{
	public:
		::System::String* _previousData_k__BackingField; // 0x88
		::System::String* _newData_k__BackingField; // 0x90

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::InputEvent* GetPooled(::System::String* B8DF3CE4B705B9D6, ::System::String* FC5831B543B58CA7)
		{
			return ((::UnityEngine::UIElements::InputEvent*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT_GETPOOLED_OFFSET))(B8DF3CE4B705B9D6, FC5831B543B58CA7);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT_LOCALINIT_OFFSET))(this);
		}

		::System::Void set_previousData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT_SET_PREVIOUSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT_INIT_OFFSET))(this);
		}

		::System::Void set_newData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INPUTEVENT_SET_NEWDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
