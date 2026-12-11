#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/EventType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::UIElements { class EventBase; }

#define UNITYENGINE_UIELEMENTS_POINTEREVENTHELPER_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x151B8650)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerEventHelper_TypeDefinitionIndex = 48694;

	class PointerEventHelper : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::EventBase* GetPooled(::UnityEngine::EventType B17296B5C88A8355, ::UnityEngine::Vector3 B7469AD66B694964, ::UnityEngine::Vector2 E31D7B77C2E4D63C, ::System::Int32 B8A2CDB54B80A4B6, ::System::Int32 F471518254140E9B, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::EventType, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTHELPER_GETPOOLED_OFFSET))(B17296B5C88A8355, B7469AD66B694964, E31D7B77C2E4D63C, B8A2CDB54B80A4B6, F471518254140E9B, E35A5A6B74C76448);
		}
	};
}
