#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTEDGEPOINTE_TEST_OFFSET UNITYSDK_OFFSET(0x14E9AE70)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Tessellator_TestEdgePointE_TypeDefinitionIndex = 48206;

	struct alignas(4) Tessellator_TestEdgePointE
	{
		::System::Boolean Test(::Unity::Mathematics::int2 A9F7604FD12BE911, ::Unity::Mathematics::int2 A1602CC9D020D358, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::int2, ::Unity::Mathematics::int2, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTEDGEPOINTE_TEST_OFFSET))(this, A9F7604FD12BE911, A1602CC9D020D358, E3528DD04464D710);
		}
	};
}
