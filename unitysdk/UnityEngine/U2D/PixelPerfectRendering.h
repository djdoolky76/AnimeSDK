#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_U2D_PIXELPERFECTRENDERING_SET_PIXELSNAPSPACING_OFFSET UNITYSDK_OFFSET(0x1508E7B0)

namespace UnityEngine::U2D
{
	inline static constexpr unsigned int PixelPerfectRendering_TypeDefinitionIndex = 52805;

	class PixelPerfectRendering : public ::System::Object
	{
	public:
		static ::System::Void set_pixelSnapSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_PIXELPERFECTRENDERING_SET_PIXELSNAPSPACING_OFFSET))(E195662459BB85EA);
		}
	};
}
