#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }

#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x61C08B0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x61C08D0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_REGISTER_OFFSET UNITYSDK_OFFSET(0x61C08F0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x61C08C0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x61C08E0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61C09F0)
#define ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE__CTOR_OFFSET UNITYSDK_OFFSET(0x61C0B10)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerState_DelayedPause_TypeDefinitionIndex = 58087;

	class AnimancerState_DelayedPause : public ::Animancer::Key
	{
	public:
		::Animancer::AnimancerPlayable* _Root_k__BackingField; // 0x18
		::Animancer::AnimancerState* _State_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE__CTOR_OFFSET))(this);
		}

		::Animancer::AnimancerPlayable* get_Root()
		{
			return ((::Animancer::AnimancerPlayable*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_GET_ROOT_OFFSET))(this);
		}

		::System::Void set_Root(::Animancer::AnimancerPlayable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* get_State()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::Animancer::AnimancerState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Register(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_REGISTER_OFFSET))(E4A1E691C4AF0F81);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERSTATE_DELAYEDPAUSE_UPDATE_OFFSET))(this);
		}
	};
}
