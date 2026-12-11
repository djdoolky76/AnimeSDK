#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEnvPrefabEffectExecutionTime.h"

namespace System { class String; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }

#define MIHOYO_HYG_STOPGPUPARTICLESEFFECT_EXECUTION_OFFSET UNITYSDK_OFFSET(0x8B86B30)
#define MIHOYO_HYG_STOPGPUPARTICLESEFFECT_GETEXECUTIONTIME_OFFSET UNITYSDK_OFFSET(0x8B86D70)
#define MIHOYO_HYG_STOPGPUPARTICLESEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B86AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StopGPUParticlesEffect_TypeDefinitionIndex = 20646;

	class StopGPUParticlesEffect : public ::System::Object
	{
	public:
		::System::String* Desc; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPGPUPARTICLESEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Execution(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPGPUPARTICLESEFFECT_EXECUTION_OFFSET))(this, AB083F0BF77700AA, A04DDA18F3BD031F);
		}

		::miHoYo::HYG::EEnvPrefabEffectExecutionTime GetExecutionTime()
		{
			return ((::miHoYo::HYG::EEnvPrefabEffectExecutionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STOPGPUPARTICLESEFFECT_GETEXECUTIONTIME_OFFSET))(this);
		}
	};
}
