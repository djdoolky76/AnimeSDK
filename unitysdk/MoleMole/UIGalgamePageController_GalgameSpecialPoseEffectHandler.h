#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
class IHKDCKGJBDF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_APPLYPOSE_OFFSET UNITYSDK_OFFSET(0x1C6E0C30)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1C6E05E0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C6E0E00)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_FADEOUTIDLEEFFECT_OFFSET UNITYSDK_OFFSET(0x1C6E1220)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_GETEFFECTIVESTATEHASH_OFFSET UNITYSDK_OFFSET(0x1C6E0A50)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1C6E00D0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ISCURRENTOWNER_OFFSET UNITYSDK_OFFSET(0x1C6E0D20)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ISIDLEPOSEREQUESTED_OFFSET UNITYSDK_OFFSET(0x1C6E1140)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ONANIMATORSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x1C6E1420)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_SHOWIDLEEFFECT_OFFSET UNITYSDK_OFFSET(0x1C6E0640)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C6E15E0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6E0040)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController_GalgameSpecialPoseEffectHandler_TypeDefinitionIndex = 88773;

	class UIGalgamePageController_GalgameSpecialPoseEffectHandler : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_IdleStateHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIGalgamePageController_GalgameSpecialPoseEffectHandler_TypeDefinitionIndex)->GetStaticField(0x15500);
		}
		// static const ::System::Int32 DICE_ACTOR_ID = 0x4656; // 0x0
		// static const ::System::Int32 POSE_LAYER_INDEX = 0x0; // 0x0
		// static const ::System::String* IDLE_STATE_NAME; // 0x0
		// static const ::System::String* IDLE_EFFECT_NAME; // 0x0
		// static const ::System::String* IDLE_EFFECT_ATTACH_POINT; // 0x0
		// static const ::System::String* IDLE_ZONE_TAG; // 0x0
		::DKDEPLEBEDP* _animatorComponent; // 0x10
		::IHKDCKGJBDF* _avatarSetting; // 0x18
		::MoleMole::EntityHandle _idleEffect; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* _fadingEffects; // 0x30
		::MoleMole::EntityHandle _owner; // 0x38
		::System::Boolean _disposed; // 0x48

		::System::Void _ctor(::IHKDCKGJBDF* avatarSetting, ::MoleMole::EntityHandle owner, ::DKDEPLEBEDP* animatorComponent)
		{
			return ((::System::Void(*)(::PVOID, ::IHKDCKGJBDF*, ::MoleMole::EntityHandle, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER__CTOR_OFFSET))(this, avatarSetting, owner, animatorComponent);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER__CCTOR_OFFSET))();
		}

		static ::System::Void Initialize(::IHKDCKGJBDF* avatarSetting, ::System::String* initialPoseKey)
		{
			return ((::System::Void(*)(::IHKDCKGJBDF*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_INITIALIZE_OFFSET))(avatarSetting, initialPoseKey);
		}

		static ::System::Void ApplyPose(::IHKDCKGJBDF* avatarSetting)
		{
			return ((::System::Void(*)(::IHKDCKGJBDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_APPLYPOSE_OFFSET))(avatarSetting);
		}

		static ::System::Void Clear(::IHKDCKGJBDF* avatarSetting)
		{
			return ((::System::Void(*)(::IHKDCKGJBDF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_CLEAR_OFFSET))(avatarSetting);
		}

		::System::Void OnAnimatorStateChanged(::UnityEngine::AnimatorStateInfo from, ::UnityEngine::AnimatorStateInfo to, ::System::Int32 layerIndex, ::System::UInt32 entityID, ::DKDEPLEBEDP* animatorComponent)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::UInt32, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ONANIMATORSTATECHANGED_OFFSET))(this, from, to, layerIndex, entityID, animatorComponent);
		}

		::System::Boolean IsCurrentOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ISCURRENTOWNER_OFFSET))(this);
		}

		::System::Boolean IsIdlePoseRequested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_ISIDLEPOSEREQUESTED_OFFSET))(this);
		}

		::System::Int32 GetEffectiveStateHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_GETEFFECTIVESTATEHASH_OFFSET))(this);
		}

		::System::Void ShowIdleEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_SHOWIDLEEFFECT_OFFSET))(this);
		}

		::System::Void FadeOutIdleEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_FADEOUTIDLEEFFECT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER_GALGAMESPECIALPOSEEFFECTHANDLER_DISPOSE_OFFSET))(this);
		}
	};
}
