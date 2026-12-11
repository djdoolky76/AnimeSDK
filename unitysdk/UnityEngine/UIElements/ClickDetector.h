#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CANCELCLICKTRACKING_OFFSET UNITYSDK_OFFSET(0x15283C90)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CLEANUP_OFFSET UNITYSDK_OFFSET(0x15283E20)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CONTAINSPOINTER_OFFSET UNITYSDK_OFFSET(0x15283990)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_GET_S_DOUBLECLICKTIME_OFFSET UNITYSDK_OFFSET(0x15283F50)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x15284520)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_SENDCLICKEVENT_OFFSET UNITYSDK_OFFSET(0x15283F90)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_SET_S_DOUBLECLICKTIME_OFFSET UNITYSDK_OFFSET(0x15283DD0)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR_STARTCLICKTRACKING_OFFSET UNITYSDK_OFFSET(0x152834D0)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x15283DC0)
#define UNITYENGINE_UIELEMENTS_CLICKDETECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15283780)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClickDetector_TypeDefinitionIndex = 49176;

	class ClickDetector : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__s_DoubleClickTime_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ClickDetector_TypeDefinitionIndex)->GetStaticField(0xCBF0, 1);
		}
		::System::Collections::Generic::List_1<::System::Object*>* m_ClickStatus; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR__CCTOR_OFFSET))();
		}

		::System::Void StartClickTracking(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_STARTCLICKTRACKING_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Boolean ContainsPointer(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CONTAINSPOINTER_OFFSET))(BB67C19784D6F00E, E9B0D312D0999C8E);
		}

		::System::Void CancelClickTracking(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CANCELCLICKTRACKING_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void set_s_DoubleClickTime(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_SET_S_DOUBLECLICKTIME_OFFSET))(E195662459BB85EA);
		}

		::System::Void Cleanup(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* E2C867AC429AA641)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_CLEANUP_OFFSET))(this, E2C867AC429AA641);
		}

		static ::System::Int32 get_s_DoubleClickTime()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_GET_S_DOUBLECLICKTIME_OFFSET))();
		}

		::System::Void SendClickEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_SENDCLICKEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ProcessEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKDETECTOR_PROCESSEVENT_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
