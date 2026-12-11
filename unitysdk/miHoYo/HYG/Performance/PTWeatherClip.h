#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3CE1F76BB0D17D9.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_DISPOSEWEATHERHANDLE_OFFSET UNITYSDK_OFFSET(0xD114060)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1141A0)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xD114A70)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_REMOVERUNTIMEAGENT_OFFSET UNITYSDK_OFFSET(0xD114450)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_RUNTIMEAGENTTICK_OFFSET UNITYSDK_OFFSET(0xD1142B0)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xD114610)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_START_OFFSET UNITYSDK_OFFSET(0xD114750)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD1146D0)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD114600)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xD1146C0)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xD114050)
#define MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xD114B20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTWeatherClip_TypeDefinitionIndex = 17329;

	class PTWeatherClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::Byte WEATHERWEIGHT = 0x1; // 0x0
		::System::Action* _cachedRuntimeAgent; // 0x28
		::E3CE1F76BB0D17D9 _weatherHandle; // 0x30
		::miHoYo::HYG::EWeather weather; // 0x38
		::System::Single weatherWeightLerp; // 0x3C
		::System::Single _weightLerpElapsedTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void DisposeWeatherHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_DISPOSEWEATHERHANDLE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RuntimeAgentTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_RUNTIMEAGENTTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void RemoveRuntimeAgent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_REMOVERUNTIMEAGENT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_START_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTWEATHERCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
