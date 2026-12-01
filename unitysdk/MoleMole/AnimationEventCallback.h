#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_ANIMATIONEVENTCALLBACK_INVOKEFRAMEEVENT_OFFSET UNITYSDK_OFFSET(0x12333B60)
#define MOLEMOLE_ANIMATIONEVENTCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x12333BF0)

namespace MoleMole
{
	inline static constexpr unsigned int AnimationEventCallback_TypeDefinitionIndex = 58341;

	class AnimationEventCallback : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action_1<::System::String*>* OnFrameEvent; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTCALLBACK__CTOR_OFFSET))(this);
		}

		::System::Void InvokeFrameEvent(::System::String* LMHCNPGAKFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_ANIMATIONEVENTCALLBACK_INVOKEFRAMEEVENT_OFFSET))(this, LMHCNPGAKFB);
		}
	};
}
