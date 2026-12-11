#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/XR/InputTracking_TrackingStateEventType.h"
#include "unitysdk/UnityEngine/XR/XRNode.h"
#include "unitysdk/UnityEngine/XR/XRNodeState.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_INPUTTRACKING_INVOKETRACKINGEVENT_OFFSET UNITYSDK_OFFSET(0x15347860)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int InputTracking_TypeDefinitionIndex = 61265;

	class InputTracking : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::XR::XRNodeState>** StaticGet_nodeRemoved()
		{
			return (::System::Action_1<::UnityEngine::XR::XRNodeState>**)Il2CppClass::FromTypeDefinitionIndex(InputTracking_TypeDefinitionIndex)->GetStaticField(0x2BD30, 2);
		}
		static ::System::Action_1<::UnityEngine::XR::XRNodeState>** StaticGet_trackingAcquired()
		{
			return (::System::Action_1<::UnityEngine::XR::XRNodeState>**)Il2CppClass::FromTypeDefinitionIndex(InputTracking_TypeDefinitionIndex)->GetStaticField(0x2BD38, 2);
		}
		static ::System::Action_1<::UnityEngine::XR::XRNodeState>** StaticGet_trackingLost()
		{
			return (::System::Action_1<::UnityEngine::XR::XRNodeState>**)Il2CppClass::FromTypeDefinitionIndex(InputTracking_TypeDefinitionIndex)->GetStaticField(0x2BD40, 2);
		}
		static ::System::Action_1<::UnityEngine::XR::XRNodeState>** StaticGet_nodeAdded()
		{
			return (::System::Action_1<::UnityEngine::XR::XRNodeState>**)Il2CppClass::FromTypeDefinitionIndex(InputTracking_TypeDefinitionIndex)->GetStaticField(0x2BD48, 2);
		}

		static ::System::Void InvokeTrackingEvent(::UnityEngine::XR::InputTracking_TrackingStateEventType B17296B5C88A8355, ::UnityEngine::XR::XRNode B2C1CB067C3F034C, ::System::Int64 A2C7620375F1C9D1, ::System::Boolean FBBEDF90C2F845A2)
		{
			return ((::System::Void(*)(::UnityEngine::XR::InputTracking_TrackingStateEventType, ::UnityEngine::XR::XRNode, ::System::Int64, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_INPUTTRACKING_INVOKETRACKINGEVENT_OFFSET))(B17296B5C88A8355, B2C1CB067C3F034C, A2C7620375F1C9D1, FBBEDF90C2F845A2);
		}
	};
}
