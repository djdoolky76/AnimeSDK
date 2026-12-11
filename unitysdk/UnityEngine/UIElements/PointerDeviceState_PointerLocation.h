#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/PointerDeviceState_LocationFlag.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x151BB210)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x151BB1F0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x151BB1D0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SETLOCATION_OFFSET UNITYSDK_OFFSET(0x151BA7A0)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x151BB220)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x151BB200)
#define UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x151BB1E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerDeviceState_PointerLocation_TypeDefinitionIndex = 48524;

	struct alignas(8) PointerDeviceState_PointerLocation
	{
		::UnityEngine::Vector2 _Position_k__BackingField; // 0x10
		::UnityEngine::UIElements::IPanel* _Panel_k__BackingField; // 0x18
		::UnityEngine::UIElements::PointerDeviceState_LocationFlag _Flags_k__BackingField; // 0x20

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::IPanel* get_Panel()
		{
			return ((::UnityEngine::UIElements::IPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_PANEL_OFFSET))(this);
		}

		::System::Void set_Panel(::UnityEngine::UIElements::IPanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_PANEL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::PointerDeviceState_LocationFlag get_Flags()
		{
			return ((::UnityEngine::UIElements::PointerDeviceState_LocationFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_GET_FLAGS_OFFSET))(this);
		}

		::System::Void set_Flags(::UnityEngine::UIElements::PointerDeviceState_LocationFlag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDeviceState_LocationFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SET_FLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetLocation(::UnityEngine::Vector2 E9B0D312D0999C8E, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERDEVICESTATE_POINTERLOCATION_SETLOCATION_OFFSET))(this, E9B0D312D0999C8E, F67408ECACB668A2);
		}
	};
}
