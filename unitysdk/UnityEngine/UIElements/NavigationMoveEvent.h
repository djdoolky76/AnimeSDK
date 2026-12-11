#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/NavigationDeviceType.h"
#include "unitysdk/UnityEngine/UIElements/NavigationMoveEvent_Direction.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_DETERMINEMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0x15265960)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_1_OFFSET UNITYSDK_OFFSET(0x15265770)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_2_OFFSET UNITYSDK_OFFSET(0x152444E0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_3_OFFSET UNITYSDK_OFFSET(0x152659D0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x15244470)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x152656E0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x15265890)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x15265750)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x152659C0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_SET_MOVE_OFFSET UNITYSDK_OFFSET(0x15265AD0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152657D0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152656F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationMoveEvent_TypeDefinitionIndex = 49079;

	class NavigationMoveEvent
	{
	public:
		::UnityEngine::UIElements::NavigationMoveEvent_Direction _direction_k__BackingField; // 0x90
		::UnityEngine::Vector2 _move_k__BackingField; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT__CCTOR_OFFSET))();
		}

		::UnityEngine::UIElements::NavigationMoveEvent_Direction get_direction()
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent_Direction(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GET_DIRECTION_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::NavigationMoveEvent* GetPooled(::UnityEngine::UIElements::NavigationMoveEvent_Direction EB43923D60F530A4, ::UnityEngine::UIElements::NavigationDeviceType FB279665C995EC4E, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent*(*)(::UnityEngine::UIElements::NavigationMoveEvent_Direction, ::UnityEngine::UIElements::NavigationDeviceType, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_OFFSET))(EB43923D60F530A4, FB279665C995EC4E, E35A5A6B74C76448);
		}

		static ::UnityEngine::UIElements::NavigationMoveEvent* GetPooled_1(::UnityEngine::UIElements::NavigationMoveEvent_Direction EB43923D60F530A4, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent*(*)(::UnityEngine::UIElements::NavigationMoveEvent_Direction, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_1_OFFSET))(EB43923D60F530A4, E35A5A6B74C76448);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_INIT_OFFSET))(this);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_LOCALINIT_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::NavigationMoveEvent* GetPooled_2(::UnityEngine::Vector2 F69C77D775620376, ::UnityEngine::UIElements::NavigationDeviceType FB279665C995EC4E, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent*(*)(::UnityEngine::Vector2, ::UnityEngine::UIElements::NavigationDeviceType, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_2_OFFSET))(F69C77D775620376, FB279665C995EC4E, E35A5A6B74C76448);
		}

		::System::Void set_direction(::UnityEngine::UIElements::NavigationMoveEvent_Direction E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationMoveEvent_Direction))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::NavigationMoveEvent* GetPooled_3(::UnityEngine::Vector2 F69C77D775620376, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent*(*)(::UnityEngine::Vector2, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_GETPOOLED_3_OFFSET))(F69C77D775620376, E35A5A6B74C76448);
		}

		static ::UnityEngine::UIElements::NavigationMoveEvent_Direction DetermineMoveDirection(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single F57077D169500013)
		{
			return ((::UnityEngine::UIElements::NavigationMoveEvent_Direction(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_DETERMINEMOVEDIRECTION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, F57077D169500013);
		}

		::System::Void set_move(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONMOVEEVENT_SET_MOVE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
