#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTCELLE_TEST_OFFSET UNITYSDK_OFFSET(0x14E9AEA0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int Tessellator_TestCellE_TypeDefinitionIndex = 48207;

	struct alignas(4) Tessellator_TestCellE
	{
		::System::Boolean Test(::Unity::Mathematics::int3 A9F7604FD12BE911, ::Unity::Mathematics::int3 A1602CC9D020D358, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::int3, ::Unity::Mathematics::int3, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSELLATOR_TESTCELLE_TEST_OFFSET))(this, A9F7604FD12BE911, A1602CC9D020D358, E3528DD04464D710);
		}
	};
}
