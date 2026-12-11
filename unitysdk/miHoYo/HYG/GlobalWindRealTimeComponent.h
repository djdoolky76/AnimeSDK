#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }

#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC0556A0)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xC055A30)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xC055B30)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xC0558A0)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xC055BE0)
#define MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC0557A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalWindRealTimeComponent_TypeDefinitionIndex = 11341;

	class GlobalWindRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalWindRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x84F5, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enableGlobalWind; // 0x38
		::UnityEngine::Rendering::Vector4Parameter* globalWindDir; // 0x40
		::UnityEngine::Rendering::FloatParameter* windStrength; // 0x48
		::UnityEngine::Rendering::FloatParameter* noiseWindStrength; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		static ::miHoYo::HYG::GlobalWindRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::GlobalWindRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALWINDREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}
