#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

#define NAPFIRE_NAPFIRELIGHTINGOVERRIDE_GREY_OFFSET UNITYSDK_OFFSET(0x1D741660)
#define NAPFIRE_NAPFIRELIGHTINGOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D741690)

namespace NapFire
{
	inline static constexpr unsigned int NapFireLightingOverride_TypeDefinitionIndex = 18130;

	class NapFireLightingOverride : public ::System::Object
	{
	public:
		::System::Boolean Emission; // 0x10
		::System::Boolean SmokeColor; // 0x11
		::System::Boolean MainLight; // 0x12
		::System::Boolean PointLights; // 0x13
		::UnityEngine::Vector3 Color; // 0x14
		::UnityEngine::Vector3 Direction; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGOVERRIDE__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Color Grey(::UnityEngine::Color color)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGOVERRIDE_GREY_OFFSET))(color);
		}
	};
}
