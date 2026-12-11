#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/UEvent.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSEVENTCOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14D4E5F0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int TessEventCompare_TypeDefinitionIndex = 47358;

	struct alignas(4) TessEventCompare
	{
		::System::Int32 Compare(::UnityEngine::Rendering::Universal::UTess::UEvent BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::UTess::UEvent E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::UTess::UEvent, ::UnityEngine::Rendering::Universal::UTess::UEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSEVENTCOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
