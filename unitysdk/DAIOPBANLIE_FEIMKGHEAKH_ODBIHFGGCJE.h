#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class OverrideWeatherConfigScriptableObject; }
namespace UnityEngine::Rendering::Universal { class WeatherConfigScriptableObject; }

#define DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x81B870)
#define DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B860)

inline static constexpr unsigned int DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE_TypeDefinitionIndex = 80077;

struct alignas(8) DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE
{
	::UnityEngine::Rendering::Universal::OverrideWeatherConfigScriptableObject* LJCBHDIOOEK; // 0x10
	::UnityEngine::Rendering::Universal::WeatherConfigScriptableObject* IBIBFNDHCMG; // 0x10
	::System::Boolean HMCOBKNCMMI; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE_FEIMKGHEAKH_ODBIHFGGCJE_BAFJFFOCDAC_OFFSET))(this);
	}
};
