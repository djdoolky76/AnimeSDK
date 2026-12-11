#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerState; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class DOActionClipConfigBase; }

#define MIHOYO_HYG_DOPARTICLECLIP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBDB5A80)
#define MIHOYO_HYG_DOPARTICLECLIP_LINK_OFFSET UNITYSDK_OFFSET(0xBDB5C80)
#define MIHOYO_HYG_DOPARTICLECLIP_ONPARTICLESPAWN_OFFSET UNITYSDK_OFFSET(0xBDB4C60)
#define MIHOYO_HYG_DOPARTICLECLIP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xBDB4360)
#define MIHOYO_HYG_DOPARTICLECLIP_PLAYASYNC_OFFSET UNITYSDK_OFFSET(0xBDB4870)
#define MIHOYO_HYG_DOPARTICLECLIP_PLAY_OFFSET UNITYSDK_OFFSET(0xBDB53F0)
#define MIHOYO_HYG_DOPARTICLECLIP_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0xBDB3F00)
#define MIHOYO_HYG_DOPARTICLECLIP_RESOLVECONFIGIDINDEX_OFFSET UNITYSDK_OFFSET(0xBDB40E0)
#define MIHOYO_HYG_DOPARTICLECLIP_STOPVFX_OFFSET UNITYSDK_OFFSET(0xBDB4280)
#define MIHOYO_HYG_DOPARTICLECLIP_STOP_OFFSET UNITYSDK_OFFSET(0xBDB3E00)
#define MIHOYO_HYG_DOPARTICLECLIP_TRYSETVFXSPEED_OFFSET UNITYSDK_OFFSET(0xBDB39C0)
#define MIHOYO_HYG_DOPARTICLECLIP_UNLINK_OFFSET UNITYSDK_OFFSET(0xBDB3AA0)
#define MIHOYO_HYG_DOPARTICLECLIP_UPDATEANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0xBDB4490)
#define MIHOYO_HYG_DOPARTICLECLIP_UPDATEANIMATION_OFFSET UNITYSDK_OFFSET(0xBDB54B0)
#define MIHOYO_HYG_DOPARTICLECLIP_UPDATEVFXSPEED_OFFSET UNITYSDK_OFFSET(0xBDB3780)
#define MIHOYO_HYG_DOPARTICLECLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBDB5370)
#define MIHOYO_HYG_DOPARTICLECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xBDB5320)
#define MIHOYO_HYG_DOPARTICLECLIP__PLAYASYNC_B__23_0_OFFSET UNITYSDK_OFFSET(0xBDB4C20)
#define MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBDB4C00)
#define MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xBDB4C10)
#define MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xBDB5A60)
#define MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xBDB5A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOParticleClip_TypeDefinitionIndex = 10823;

	class DOParticleClip
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _animationHandle; // 0x30
		::UnityEngine::Animator* _animator; // 0x38
		::UnityEngine::GameObject* _particleInstance; // 0x40
		::Animancer::AnimancerState* _curAnimState; // 0x48
		::Animancer::AnimancerComponent* _animancer; // 0x50
		::System::Boolean _isPlaying; // 0x58
		::System::Boolean _isAnimPaused; // 0x59
		::System::Boolean _hasPlayed; // 0x5A
		::System::Byte _padding0[0x1];
		::System::Single _internalAnimationStartNormalizedTime; // 0x5C
		::System::Int32 _curBlockIndex; // 0x60
		::System::UInt32 _lastVfxSpeedSyncVersion; // 0x64
		::miHoYo::HYG::VFXHandle _vfxHandle; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void UpdateVfxSpeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_UPDATEVFXSPEED_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_UNLINK_OFFSET))(this);
		}

		::System::String* ResolveAssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_RESOLVEASSETPATH_OFFSET))(this);
		}

		::System::Void StopVfx()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_STOPVFX_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_ONRECYCLE_OFFSET))(this);
		}

		::System::Void UpdateAnimationTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_UPDATEANIMATIONTIME_OFFSET))(this);
		}

		::System::Void PlayAsync(::System::String* F0AEDE923F33A101)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_PLAYASYNC_OFFSET))(this, F0AEDE923F33A101);
		}

		::System::Void __iFixBaseProxy_Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_EVALUATE_OFFSET))(this);
		}

		::System::Void TrySetVfxSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_TRYSETVFXSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Int32 ResolveConfigIdIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_RESOLVECONFIGIDINDEX_OFFSET))(this);
		}

		::System::Void _PlayAsync_b__23_0(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP__PLAYASYNC_B__23_0_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_STOP_OFFSET))(this);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_PLAY_OFFSET))(this);
		}

		::System::Void UpdateAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_UPDATEANIMATION_OFFSET))(this);
		}

		::System::Void OnParticleSpawn(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_ONPARTICLESPAWN_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void __iFixBaseProxy_OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_ONRECYCLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Evaluate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_EVALUATE_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIP_LINK_OFFSET))(this);
		}
	};
}
