#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UHull.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTHULLPOINTL_TEST_OFFSET UNITYSDK_OFFSET(0x14E9ABF0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Tessellator_TestHullPointL_TypeDefinitionIndex = 48202;

	struct alignas(4) Tessellator_TestHullPointL
	{
		::System::Boolean Test(::UnityEngine::Rendering::Universal::UTess::UHull A9F7604FD12BE911, ::Unity::Mathematics::float2 A1602CC9D020D358, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::UTess::UHull, ::Unity::Mathematics::float2, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTHULLPOINTL_TEST_OFFSET))(this, A9F7604FD12BE911, A1602CC9D020D358, E3528DD04464D710);
		}
	};
}
