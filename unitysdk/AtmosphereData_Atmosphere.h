#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }

#define ATMOSPHEREDATA_ATMOSPHERE_GETGLOBALDATA_OFFSET UNITYSDK_OFFSET(0x14F00D20)
#define ATMOSPHEREDATA_ATMOSPHERE_SETDATA_1_OFFSET UNITYSDK_OFFSET(0x14F00730)
#define ATMOSPHEREDATA_ATMOSPHERE_SETDATA_OFFSET UNITYSDK_OFFSET(0x14F00310)
#define ATMOSPHEREDATA_ATMOSPHERE_SETGLOBALDATA_OFFSET UNITYSDK_OFFSET(0x14F00B30)

inline static constexpr unsigned int AtmosphereData_Atmosphere_TypeDefinitionIndex = 48408;

struct alignas(4) AtmosphereData_Atmosphere
{
	::System::Single multiScatteringFactor; // 0x10
	::System::Single bottomRadiusKm; // 0x14
	::System::Single topRadiusKm; // 0x18
	::UnityEngine::Color groundAlbedo; // 0x1C
	::System::Single rayleighScatteringScale; // 0x2C
	::UnityEngine::Color rayleighScattering; // 0x30
	::System::Single rayleighExponentialDistribution; // 0x40
	::System::Single mieScatteringScale; // 0x44
	::UnityEngine::Color mieScattering; // 0x48
	::UnityEngine::Color secondMieScattering; // 0x58
	::System::Single mieAbsorptionScale; // 0x68
	::UnityEngine::Color mieAbsorption; // 0x6C
	::System::Single mieExponentialDistribution; // 0x7C
	::System::Single mieAnisotropy; // 0x80
	::System::Single tipAltitude; // 0x84
	::System::Single tipValue; // 0x88
	::System::Single width; // 0x8C
	::System::Single absorptionScale; // 0x90
	::UnityEngine::Color absorption; // 0x94
	::UnityEngine::Color lowerHemisphereColor; // 0xA4

	::System::Void SetData(::UnityEngine::ComputeShader* BD8D3EE53DD0EA29)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_ATMOSPHERE_SETDATA_OFFSET))(this, BD8D3EE53DD0EA29);
	}

	::System::Void SetData_1(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_ATMOSPHERE_SETDATA_1_OFFSET))(this, B81365029BF3C26C);
	}

	::System::Void SetGlobalData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_ATMOSPHERE_SETGLOBALDATA_OFFSET))(this);
	}

	::System::Void GetGlobalData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_ATMOSPHERE_GETGLOBALDATA_OFFSET))(this);
	}
};
