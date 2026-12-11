#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ColorSpace.h"

namespace UnityEngine { class Gradient; }

#define UNITYENGINE_RENDERING_GRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAF690)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int GradientParameter_TypeDefinitionIndex = 54306;

	class GradientParameter
	{
	public:
		::System::Boolean hdr; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::ColorSpace colorSpace; // 0x24

		::System::Void _ctor(::UnityEngine::Gradient* E195662459BB85EA, ::System::Boolean B2BB8D702516F9C7, ::UnityEngine::ColorSpace A8268DCB59E325DF, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*, ::System::Boolean, ::UnityEngine::ColorSpace, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, B2BB8D702516F9C7, A8268DCB59E325DF, FA00159DAE8D5B90);
		}
	};
}
