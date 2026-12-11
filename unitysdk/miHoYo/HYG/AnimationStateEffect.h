#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEnvPrefabEffectExecutionTime.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }

#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xCEDE090)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_EXECUTION_OFFSET UNITYSDK_OFFSET(0xCEDD980)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETANIMATIONLENGTH_OFFSET UNITYSDK_OFFSET(0xCEDDCC0)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETANIMATOR_OFFSET UNITYSDK_OFFSET(0xCEDD600)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETDELAYSECONDS_OFFSET UNITYSDK_OFFSET(0xCEDDB60)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETEXECUTIONTIME_OFFSET UNITYSDK_OFFSET(0xCEDE140)
#define MIHOYO_HYG_ANIMATIONSTATEEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCEDD900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnimationStateEffect_TypeDefinitionIndex = 16700;

	class AnimationStateEffect : public ::System::Object
	{
	public:
		::System::String* Desc; // 0x10
		::System::String* StartStateName; // 0x18
		::System::String* LoopStateName; // 0x20
		::System::String* EndStateName; // 0x28
		::System::String* AnimatorPath; // 0x30
		::System::Int32 LayerIndex; // 0x38
		::System::Single ExtraDelaySeconds; // 0x3C
		::UnityEngine::Animator* _cachedAnimator; // 0x40
		::System::Single _cachedEndAnimLength; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Animator* GetAnimator(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA)
		{
			return ((::UnityEngine::Animator*(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETANIMATOR_OFFSET))(this, AB083F0BF77700AA);
		}

		::System::Void Execution(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_EXECUTION_OFFSET))(this, AB083F0BF77700AA, A04DDA18F3BD031F);
		}

		::System::Single GetDelaySeconds(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETDELAYSECONDS_OFFSET))(this, AB083F0BF77700AA);
		}

		::System::Single GetAnimationLength(::UnityEngine::Animator* A8C06055CE674334, ::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETANIMATIONLENGTH_OFFSET))(this, A8C06055CE674334, BA7EF53EE123E02B);
		}

		::System::Void ClearCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_CLEARCACHE_OFFSET))(this);
		}

		::miHoYo::HYG::EEnvPrefabEffectExecutionTime GetExecutionTime()
		{
			return ((::miHoYo::HYG::EEnvPrefabEffectExecutionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMATIONSTATEEFFECT_GETEXECUTIONTIME_OFFSET))(this);
		}
	};
}
