#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define LETAI_TRUESHADOW_MATH_ANGLE360_OFFSET UNITYSDK_OFFSET(0x13CF5990)
#define LETAI_TRUESHADOW_MATH_ANGLEDISTANCEVECTOR_OFFSET UNITYSDK_OFFSET(0x13CEE520)
#define LETAI_TRUESHADOW_MATH_ROTATE_OFFSET UNITYSDK_OFFSET(0x13CF5AF0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int Math_TypeDefinitionIndex = 60369;

	class Math : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2 AngleDistanceVector(::System::Single F94EBBF50F4E7D67, ::System::Single A304563C19C0F5A9, ::UnityEngine::Vector2 BAB72D71D0642D8D)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_MATH_ANGLEDISTANCEVECTOR_OFFSET))(F94EBBF50F4E7D67, A304563C19C0F5A9, BAB72D71D0642D8D);
		}

		static ::System::Single Angle360(::UnityEngine::Vector2 F4191CE07968336A, ::UnityEngine::Vector2 F057CEE851D2D769)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_MATH_ANGLE360_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::UnityEngine::Vector2 Rotate(::UnityEngine::Vector2 EA22924C70403BEB, ::System::Single F94EBBF50F4E7D67)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_MATH_ROTATE_OFFSET))(EA22924C70403BEB, F94EBBF50F4E7D67);
		}
	};
}
