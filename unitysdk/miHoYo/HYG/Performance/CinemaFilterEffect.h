#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PersistentScreenEffect.h"

namespace UnityEngine::Rendering { class VolumeProfile; }

#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONEND_OFFSET UNITYSDK_OFFSET(0xC2C68C0)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONFORCEEND_OFFSET UNITYSDK_OFFSET(0xC2C62A0)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONSTART_OFFSET UNITYSDK_OFFSET(0xC2C69A0)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_REMOVEVOLUME_OFFSET UNITYSDK_OFFSET(0xC2C6370)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_TICK_OFFSET UNITYSDK_OFFSET(0xC2C6570)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C68B0)
#define MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xC2C6990)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CinemaFilterEffect_TypeDefinitionIndex = 12182;

	class CinemaFilterEffect : public ::miHoYo::HYG::Performance::PersistentScreenEffect
	{
	public:
		// static const ::System::String* VolumePath; // 0x0
		// static const ::System::Single FadeInDuration; // 0x0
		// static const ::System::Single FadeOutDuration; // 0x0
		::UnityEngine::Rendering::VolumeProfile* _volumeProfile; // 0x20
		::System::Boolean _fadingOut; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 _loadHandle; // 0x2C
		::System::Single _weight; // 0x30
		::System::Single _elapsed; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnForceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONFORCEEND_OFFSET))(this);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void RemoveVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_REMOVEVOLUME_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONEND_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CINEMAFILTEREFFECT_ONSTART_OFFSET))(this);
		}
	};
}
