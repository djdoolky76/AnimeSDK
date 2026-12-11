#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_RENDERING_COLORPARAMETER_INTERP_OFFSET UNITYSDK_OFFSET(0x14CB5700)
#define UNITYENGINE_RENDERING_COLORPARAMETER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CB5770)
#define UNITYENGINE_RENDERING_COLORPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB56D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ColorParameter_TypeDefinitionIndex = 54332;

	class ColorParameter
	{
	public:
		::System::Boolean hdr; // 0x28
		::System::Boolean showAlpha; // 0x29
		::System::Boolean showEyeDropper; // 0x2A

		::System::Void _ctor(::UnityEngine::Color E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void _ctor_1(::UnityEngine::Color E195662459BB85EA, ::System::Boolean BE0B3E1FFD2042D4, ::System::Boolean E02C7E16EEBF5B20, ::System::Boolean B6D0E208386DBEB2, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORPARAMETER__CTOR_1_OFFSET))(this, E195662459BB85EA, BE0B3E1FFD2042D4, E02C7E16EEBF5B20, B6D0E208386DBEB2, FA00159DAE8D5B90);
		}

		::System::Void Interp(::UnityEngine::Color F4191CE07968336A, ::UnityEngine::Color F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORPARAMETER_INTERP_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}
	};
}
