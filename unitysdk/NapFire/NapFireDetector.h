#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireTool.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Light; }

#define NAPFIRE_NAPFIREDETECTOR_APPLYREADING_OFFSET UNITYSDK_OFFSET(0x1D73D2C0)
#define NAPFIRE_NAPFIREDETECTOR_GET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x1D73D220)
#define NAPFIRE_NAPFIREDETECTOR_GET_FUELAMOUNT_OFFSET UNITYSDK_OFFSET(0x1D73D1E0)
#define NAPFIRE_NAPFIREDETECTOR_GET_ILLUMINATIONCENTER_OFFSET UNITYSDK_OFFSET(0x1D73D270)
#define NAPFIRE_NAPFIREDETECTOR_GET_ILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D73D240)
#define NAPFIRE_NAPFIREDETECTOR_GET_LASTSAMPLEFRAME_OFFSET UNITYSDK_OFFSET(0x1D73D2A0)
#define NAPFIRE_NAPFIREDETECTOR_GET_SMOKEDENSITY_OFFSET UNITYSDK_OFFSET(0x1D73D1C0)
#define NAPFIRE_NAPFIREDETECTOR_GET_TEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1D73D200)
#define NAPFIRE_NAPFIREDETECTOR_SET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x1D73D230)
#define NAPFIRE_NAPFIREDETECTOR_SET_FUELAMOUNT_OFFSET UNITYSDK_OFFSET(0x1D73D1F0)
#define NAPFIRE_NAPFIREDETECTOR_SET_ILLUMINATIONCENTER_OFFSET UNITYSDK_OFFSET(0x1D73D290)
#define NAPFIRE_NAPFIREDETECTOR_SET_ILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D73D260)
#define NAPFIRE_NAPFIREDETECTOR_SET_LASTSAMPLEFRAME_OFFSET UNITYSDK_OFFSET(0x1D73D2B0)
#define NAPFIRE_NAPFIREDETECTOR_SET_SMOKEDENSITY_OFFSET UNITYSDK_OFFSET(0x1D73D1D0)
#define NAPFIRE_NAPFIREDETECTOR_SET_TEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1D73D210)
#define NAPFIRE_NAPFIREDETECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D73D640)

namespace NapFire
{
	inline static constexpr unsigned int NapFireDetector_TypeDefinitionIndex = 18106;

	class NapFireDetector : public ::NapFire::NapFireTool
	{
	public:
		::UnityEngine::Light* LightToControl; // 0x18
		::System::Single LightIntensityScale; // 0x20
		::System::Single _SmokeDensity_k__BackingField; // 0x24
		::System::Single _FuelAmount_k__BackingField; // 0x28
		::System::Single _Temperature_k__BackingField; // 0x2C
		::System::Single _Brightness_k__BackingField; // 0x30
		::UnityEngine::Vector3 _Illumination_k__BackingField; // 0x34
		::UnityEngine::Vector3 _IlluminationCenter_k__BackingField; // 0x40
		::System::Int32 _LastSampleFrame_k__BackingField; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR__CTOR_OFFSET))(this);
		}

		::System::Single get_SmokeDensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_SMOKEDENSITY_OFFSET))(this);
		}

		::System::Void set_SmokeDensity(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_SMOKEDENSITY_OFFSET))(this, value);
		}

		::System::Single get_FuelAmount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_FUELAMOUNT_OFFSET))(this);
		}

		::System::Void set_FuelAmount(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_FUELAMOUNT_OFFSET))(this, value);
		}

		::System::Single get_Temperature()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_TEMPERATURE_OFFSET))(this);
		}

		::System::Void set_Temperature(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_TEMPERATURE_OFFSET))(this, value);
		}

		::System::Single get_Brightness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_BRIGHTNESS_OFFSET))(this);
		}

		::System::Void set_Brightness(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_BRIGHTNESS_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_Illumination()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_ILLUMINATION_OFFSET))(this);
		}

		::System::Void set_Illumination(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_ILLUMINATION_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_IlluminationCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_ILLUMINATIONCENTER_OFFSET))(this);
		}

		::System::Void set_IlluminationCenter(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_ILLUMINATIONCENTER_OFFSET))(this, value);
		}

		::System::Int32 get_LastSampleFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_GET_LASTSAMPLEFRAME_OFFSET))(this);
		}

		::System::Void set_LastSampleFrame(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_SET_LASTSAMPLEFRAME_OFFSET))(this, value);
		}

		::System::Void ApplyReading(::UnityEngine::Vector3 illumination, ::UnityEngine::Vector3 center, ::System::Single fuel, ::System::Single temperature, ::System::Single density, ::System::Int32 frame)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREDETECTOR_APPLYREADING_OFFSET))(this, illumination, center, fuel, temperature, density, frame);
		}
	};
}
