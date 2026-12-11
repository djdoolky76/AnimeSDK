#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UHull.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTHULLEVENTE_TEST_OFFSET UNITYSDK_OFFSET(0x14E9AE10)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Tessellator_TestHullEventE_TypeDefinitionIndex = 48205;

	struct alignas(4) Tessellator_TestHullEventE
	{
		::System::Boolean Test(::UnityEngine::Rendering::Universal::UTess::UHull A9F7604FD12BE911, ::UnityEngine::Rendering::Universal::UTess::UEvent A1602CC9D020D358, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::UTess::UHull, ::UnityEngine::Rendering::Universal::UTess::UEvent, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTHULLEVENTE_TEST_OFFSET))(this, A9F7604FD12BE911, A1602CC9D020D358, E3528DD04464D710);
		}
	};
}
