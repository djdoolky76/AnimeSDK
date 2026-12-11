#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/VFX/VFXOutputEventArgs.h"
#include "unitysdk/UnityEngine/Behaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::VFX { class VFXEventAttribute; }
namespace UnityEngine::VFX { class VisualEffectAsset; }

#define UNITYENGINE_VFX_VISUALEFFECT_CREATEVFXEVENTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x15346F10)
#define UNITYENGINE_VFX_VISUALEFFECT_GET_VISUALEFFECTASSET_OFFSET UNITYSDK_OFFSET(0x15346EB0)
#define UNITYENGINE_VFX_VISUALEFFECT_INVOKEGETCACHEDEVENTATTRIBUTEFOROUTPUTEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15346FF0)
#define UNITYENGINE_VFX_VISUALEFFECT_INVOKEOUTPUTEVENTRECEIVED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15346EC0)

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VisualEffect_TypeDefinitionIndex = 61488;

	class VisualEffect : public ::UnityEngine::Behaviour
	{
	public:
		::UnityEngine::VFX::VFXEventAttribute* m_cachedEventAttribute; // 0x18
		::System::Action_1<::UnityEngine::VFX::VFXOutputEventArgs>* outputEventReceived; // 0x20

		::UnityEngine::VFX::VisualEffectAsset* get_visualEffectAsset()
		{
			return ((::UnityEngine::VFX::VisualEffectAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VISUALEFFECT_GET_VISUALEFFECTASSET_OFFSET))(this);
		}

		static ::System::Void InvokeOutputEventReceived_Internal(::UnityEngine::VFX::VisualEffect* FF234AD3F764F6AB, ::System::Int32 F17EB4CFCD77162F)
		{
			return ((::System::Void(*)(::UnityEngine::VFX::VisualEffect*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VISUALEFFECT_INVOKEOUTPUTEVENTRECEIVED_INTERNAL_OFFSET))(FF234AD3F764F6AB, F17EB4CFCD77162F);
		}

		::UnityEngine::VFX::VFXEventAttribute* CreateVFXEventAttribute()
		{
			return ((::UnityEngine::VFX::VFXEventAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VISUALEFFECT_CREATEVFXEVENTATTRIBUTE_OFFSET))(this);
		}

		static ::UnityEngine::VFX::VFXEventAttribute* InvokeGetCachedEventAttributeForOutputEvent_Internal(::UnityEngine::VFX::VisualEffect* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::VFX::VFXEventAttribute*(*)(::UnityEngine::VFX::VisualEffect*))((::PBYTE)hIl2Cpp + UNITYENGINE_VFX_VISUALEFFECT_INVOKEGETCACHEDEVENTATTRIBUTEFOROUTPUTEVENT_INTERNAL_OFFSET))(FF234AD3F764F6AB);
		}
	};
}
