#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PersistentScreenEffect.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONEND_OFFSET UNITYSDK_OFFSET(0x8D699F0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONFORCEEND_OFFSET UNITYSDK_OFFSET(0x8D693D0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONSTART_OFFSET UNITYSDK_OFFSET(0x8D69AD0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_REMOVEVOLUME_OFFSET UNITYSDK_OFFSET(0x8D694A0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_TICK_OFFSET UNITYSDK_OFFSET(0x8D696A0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8D69AC0)
#define MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0x8D699E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MemoryFilterEffect_TypeDefinitionIndex = 21187;

	class MemoryFilterEffect : public ::miHoYo::HYG::Performance::PersistentScreenEffect
	{
	public:
		// static const ::System::String* VolumePath; // 0x0
		// static const ::System::Single FadeInDuration; // 0x0
		// static const ::System::Single FadeOutDuration; // 0x0
		::UnityEngine::Rendering::VolumeProfile* _volumeProfile; // 0x20
		::System::Boolean _fadingOut; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single _weight; // 0x2C
		::System::Single _elapsed; // 0x30
		::System::UInt32 _loadHandle; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnForceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONFORCEEND_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RemoveVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_REMOVEVOLUME_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONEND_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MEMORYFILTEREFFECT_ONSTART_OFFSET))(this);
		}
	};
}
