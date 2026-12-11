#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerComponent.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_NAMEDANIMANCERCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x61CDE50)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61C7C10)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_GETKEY_OFFSET UNITYSDK_OFFSET(0x61CDE00)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0x61CDFA0)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_DEFAULTANIMATION_OFFSET UNITYSDK_OFFSET(0x61CDF80)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_PLAYAUTOMATICALLY_OFFSET UNITYSDK_OFFSET(0x61CDE40)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x61C9050)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_SET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0x61CDFB0)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT_SET_DEFAULTANIMATION_OFFSET UNITYSDK_OFFSET(0x61CDF00)
#define ANIMANCER_NAMEDANIMANCERCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61CB830)

namespace Animancer
{
	inline static constexpr unsigned int NamedAnimancerComponent_TypeDefinitionIndex = 58124;

	class NamedAnimancerComponent : public ::Animancer::AnimancerComponent
	{
	public:
		::System::Boolean _PlayAutomatically; // 0x38
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::AnimationClip*>* _Animations; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_ONENABLE_OFFSET))(this);
		}

		::System::Object* GetKey(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Object*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_GETKEY_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Boolean& get_PlayAutomatically()
		{
			return ((::System::Boolean&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_PLAYAUTOMATICALLY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_AWAKE_OFFSET))(this);
		}

		::System::Void set_DefaultAnimation(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_SET_DEFAULTANIMATION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationClip* get_DefaultAnimation()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_DEFAULTANIMATION_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::AnimationClip*>* get_Animations()
		{
			return ((::Il2CppArray<::UnityEngine::AnimationClip*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_GET_ANIMATIONS_OFFSET))(this);
		}

		::System::Void set_Animations(::Il2CppArray<::UnityEngine::AnimationClip*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_NAMEDANIMANCERCOMPONENT_SET_ANIMATIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
