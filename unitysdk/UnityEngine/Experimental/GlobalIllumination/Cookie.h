#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_COOKIE_DEFAULTS_OFFSET UNITYSDK_OFFSET(0x1507FE80)

namespace UnityEngine::Experimental::GlobalIllumination
{
	inline static constexpr unsigned int Cookie_TypeDefinitionIndex = 52590;

	struct alignas(4) Cookie
	{
		::System::Int32 instanceID; // 0x10
		::System::Single scale; // 0x14
		::UnityEngine::Vector2 sizes; // 0x18

		/*
		static ::UnityEngine::Experimental::GlobalIllumination::Cookie Defaults()
		{
			return ((::UnityEngine::Experimental::GlobalIllumination::Cookie(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_GLOBALILLUMINATION_COOKIE_DEFAULTS_OFFSET))();
		}
		*/
	};
}
