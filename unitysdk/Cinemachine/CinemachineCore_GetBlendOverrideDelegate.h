#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"

namespace Cinemachine { class ICinemachineCamera; }
namespace System { class Object; }
namespace UnityEngine { class MonoBehaviour; }

#define CINEMACHINE_CINEMACHINECORE_GETBLENDOVERRIDEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD8B1900)
#define CINEMACHINE_CINEMACHINECORE_GETBLENDOVERRIDEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8B17E0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineCore_GetBlendOverrideDelegate_TypeDefinitionIndex = 57180;

	class CinemachineCore_GetBlendOverrideDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECORE_GETBLENDOVERRIDEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Cinemachine::CinemachineBlendDefinition Invoke(::Cinemachine::ICinemachineCamera* ADBB7A7744159B33, ::Cinemachine::ICinemachineCamera* BAC322D0A383A4EA, ::Cinemachine::CinemachineBlendDefinition E335228343C07D62, ::UnityEngine::MonoBehaviour* B57A48BA7F25F541)
		{
			return ((::Cinemachine::CinemachineBlendDefinition(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::CinemachineBlendDefinition, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECORE_GETBLENDOVERRIDEDELEGATE_INVOKE_OFFSET))(this, ADBB7A7744159B33, BAC322D0A383A4EA, E335228343C07D62, B57A48BA7F25F541);
		}
	};
}
