#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EEnvPrefabEffectExecutionTime.h"

namespace System { class String; }
namespace miHoYo::HYG { class EnviroSkyNew_EnviroPrefabAsset; }

#define MIHOYO_HYG_DELAYUNLOADEFFECT_EXECUTION_OFFSET UNITYSDK_OFFSET(0x9ADB900)
#define MIHOYO_HYG_DELAYUNLOADEFFECT_GETEXECUTIONTIME_OFFSET UNITYSDK_OFFSET(0x9ADB860)
#define MIHOYO_HYG_DELAYUNLOADEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADB820)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DelayUnloadEffect_TypeDefinitionIndex = 2341;

	class DelayUnloadEffect : public ::System::Object
	{
	public:
		::System::String* Desc; // 0x10
		::System::Single DelaySeconds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DELAYUNLOADEFFECT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::EEnvPrefabEffectExecutionTime GetExecutionTime()
		{
			return ((::miHoYo::HYG::EEnvPrefabEffectExecutionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DELAYUNLOADEFFECT_GETEXECUTIONTIME_OFFSET))(this);
		}

		::System::Void Execution(::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset* AB083F0BF77700AA, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime A04DDA18F3BD031F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EnviroSkyNew_EnviroPrefabAsset*, ::miHoYo::HYG::EEnvPrefabEffectExecutionTime))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DELAYUNLOADEFFECT_EXECUTION_OFFSET))(this, AB083F0BF77700AA, A04DDA18F3BD031F);
		}
	};
}
