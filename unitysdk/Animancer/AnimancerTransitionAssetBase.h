#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/FadeMode.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_ANIMANCER_IWRAPPER_GET_WRAPPEDOBJECT_OFFSET UNITYSDK_OFFSET(0x61C78A0)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_APPLY_OFFSET UNITYSDK_OFFSET(0x61C78F0)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61C7810)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GETANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61C78C0)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_FADEDURATION_OFFSET UNITYSDK_OFFSET(0x61C7B10)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x61C7A80)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61C7980)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x61C79D0)
#define ANIMANCER_ANIMANCERTRANSITIONASSETBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C79A0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerTransitionAssetBase_TypeDefinitionIndex = 58116;

	class AnimancerTransitionAssetBase : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE__CTOR_OFFSET))(this);
		}

		::Animancer::AnimancerState* CreateState()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_CREATESTATE_OFFSET))(this);
		}

		::System::Object* Animancer_IWrapper_get_WrappedObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_ANIMANCER_IWRAPPER_GET_WRAPPEDOBJECT_OFFSET))(this);
		}

		::System::Void GetAnimationClips(::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GETANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Void Apply(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_APPLY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_ISVALID_OFFSET))(this);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_KEY_OFFSET))(this);
		}

		::Animancer::FadeMode get_FadeMode()
		{
			return ((::Animancer::FadeMode(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_FADEMODE_OFFSET))(this);
		}

		::System::Single get_FadeDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERTRANSITIONASSETBASE_GET_FADEDURATION_OFFSET))(this);
		}
	};
}
