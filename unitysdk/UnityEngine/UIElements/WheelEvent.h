#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Event; }
namespace UnityEngine::UIElements { class IPointerEvent; }

#define UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_1_OFFSET UNITYSDK_OFFSET(0x151B8460)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_2_OFFSET UNITYSDK_OFFSET(0x151E4520)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x151E6B70)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x151E6B50)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x151E6A60)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x151E6B20)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x151E6CF0)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E6BD0)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151E6C90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int WheelEvent_TypeDefinitionIndex = 48645;

	class WheelEvent
	{
	public:
		::UnityEngine::Vector3 _delta_k__BackingField; // 0xC0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_INIT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_delta()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_GET_DELTA_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::WheelEvent* GetPooled(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::IPointerEvent* FD95ACBC48F56D2C)
		{
			return ((::UnityEngine::UIElements::WheelEvent*(*)(::UnityEngine::Vector3, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_OFFSET))(E31D7B77C2E4D63C, FD95ACBC48F56D2C);
		}

		static ::UnityEngine::UIElements::WheelEvent* GetPooled_1(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::Vector3 B7469AD66B694964, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::WheelEvent*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_1_OFFSET))(E31D7B77C2E4D63C, B7469AD66B694964, E35A5A6B74C76448);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_LOCALINIT_OFFSET))(this);
		}

		::System::Void set_delta(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::WheelEvent* GetPooled_2(::UnityEngine::Event* EECE73D0B3087B66)
		{
			return ((::UnityEngine::UIElements::WheelEvent*(*)(::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_2_OFFSET))(EECE73D0B3087B66);
		}
	};
}
