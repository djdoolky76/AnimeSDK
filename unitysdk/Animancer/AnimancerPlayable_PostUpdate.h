#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"

namespace Animancer { class AnimancerPlayable; }

#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_CREATE_OFFSET UNITYSDK_OFFSET(0x61ACE90)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x61AF060)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x61AF050)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x61AF070)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_SET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x61ADF30)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x61AF0B0)
#define ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61AF0A0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerPlayable_PostUpdate_TypeDefinitionIndex = 58030;

	class AnimancerPlayable_PostUpdate : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::Animancer::AnimancerPlayable_PostUpdate** StaticGet_Template()
		{
			return (::Animancer::AnimancerPlayable_PostUpdate**)Il2CppClass::FromTypeDefinitionIndex(AnimancerPlayable_PostUpdate_TypeDefinitionIndex)->GetStaticField(0x43F8, 2);
		}
		::Animancer::AnimancerPlayable* _Root; // 0x10
		::UnityEngine::Playables::Playable _Playable; // 0x18
		::System::Boolean _IsConnected; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE__CCTOR_OFFSET))();
		}

		static ::Animancer::AnimancerPlayable_PostUpdate* Create(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerPlayable_PostUpdate*(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_CREATE_OFFSET))(BC540AF61DCC47B7);
		}

		::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_ONPLAYABLECREATE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Boolean get_IsConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_GET_ISCONNECTED_OFFSET))(this);
		}

		::System::Void set_IsConnected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_SET_ISCONNECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERPLAYABLE_POSTUPDATE_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}
	};
}
