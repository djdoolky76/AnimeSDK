#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_EVAL_OFFSET UNITYSDK_OFFSET(0x14CB00E0)
#define UNITYENGINE_RENDERING_HABLECURVE_SEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB0380)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HableCurve_Segment_TypeDefinitionIndex = 54311;

	class HableCurve_Segment : public ::System::Object
	{
	public:
		::System::Single scaleX; // 0x10
		::System::Single offsetX; // 0x14
		::System::Single scaleY; // 0x18
		::System::Single B; // 0x1C
		::System::Single lnA; // 0x20
		::System::Single offsetY; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SEGMENT__CTOR_OFFSET))(this);
		}

		::System::Single Eval(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_EVAL_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
