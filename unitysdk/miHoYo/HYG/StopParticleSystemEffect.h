#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEnvPrefabEffectExecutionTime.h"

namespace System { class String; }
namespace UnityEngine { class ParticleSystem; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }

#define MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_EXECUTION_OFFSET UNITYSDK_OFFSET(0xB018360)
#define MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_GETDELAYSECONDS_OFFSET UNITYSDK_OFFSET(0xB017F90)
#define MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_GETEXECUTIONTIME_OFFSET UNITYSDK_OFFSET(0xB018270)
#define MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB018310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StopParticleSystemEffect_TypeDefinitionIndex = 5921;

	class StopParticleSystemEffect : public ::System::Object
	{
	public:
		::System::String* Desc; // 0x10
		::System::Boolean AutoCalculateDelay; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single ExtraDelaySeconds; // 0x1C
		::System::Single _cachedMaxLifetime; // 0x20
		::System::Byte _padding1[0x4];
		::Il2CppArray<::UnityEngine::ParticleSystem*>* _cachedParticleSystems; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT__CTOR_OFFSET))(this);
		}

		::System::Single GetDelaySeconds(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_GETDELAYSECONDS_OFFSET))(this, AB083F0BF77700AA);
		}

		::miHoYo::HYG::EEnvPrefabEffectExecutionTime GetExecutionTime()
		{
			return ((::miHoYo::HYG::EEnvPrefabEffectExecutionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_GETEXECUTIONTIME_OFFSET))(this);
		}

		::System::Void Execution(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPPARTICLESYSTEMEFFECT_EXECUTION_OFFSET))(this, AB083F0BF77700AA, A04DDA18F3BD031F);
		}
	};
}
