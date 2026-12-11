#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/MouseManipulator.h"

namespace UnityEngine::UIElements { class IPointerEvent; }

#define UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR_CANSTARTMANIPULATION_OFFSET UNITYSDK_OFFSET(0x15330230)
#define UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR_CANSTOPMANIPULATION_OFFSET UNITYSDK_OFFSET(0x15330190)
#define UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15330400)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerManipulator_TypeDefinitionIndex = 49512;

	class PointerManipulator : public ::UnityEngine::UIElements::MouseManipulator
	{
	public:
		::System::Int32 m_CurrentPointerId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR__CTOR_OFFSET))(this);
		}

		::System::Boolean CanStopManipulation(::UnityEngine::UIElements::IPointerEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR_CANSTOPMANIPULATION_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean CanStartManipulation(::UnityEngine::UIElements::IPointerEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERMANIPULATOR_CANSTARTMANIPULATION_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
