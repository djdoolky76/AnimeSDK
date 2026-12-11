#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

class MHYDepthOfField;
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF43E60)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_LERP_OFFSET UNITYSDK_OFFSET(0xAF425A0)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xAF44010)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xAF438E0)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_START_OFFSET UNITYSDK_OFFSET(0xAF42E40)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAF437B0)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF440E0)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xAF43E50)
#define MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAF438D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDOFClip_TypeDefinitionIndex = 5596;

	class PTDOFClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::UnityEngine::AnimationCurve* curve; // 0x28
		::MHYDepthOfField* dof; // 0x30
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x38
		::UnityEngine::Vector2 tiltShiftBlurCenter; // 0x40
		::UnityEngine::Vector2 tiltShiftBlurScale; // 0x48
		::System::Boolean isLerp; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single tiltShiftBlurSmoothness; // 0x54
		::System::Single focusRangeForward; // 0x58
		::System::Single rawBackgroundBlurRadius; // 0x5C
		::System::Single lerpTime; // 0x60
		::System::Single rawFStop; // 0x64
		::System::Single focusDistance; // 0x68
		::System::Single foregroundBlurRadius; // 0x6C
		::System::Single backgroundBlurRadius; // 0x70
		::System::Single fStop; // 0x74
		::System::Single rawTiltShiftBlurSmoothness; // 0x78
		::System::Single rawTiltShiftBlurIntensity; // 0x7C
		::UnityEngine::Vector2 rawTiltShiftBlurScale; // 0x80
		::UnityEngine::Vector2 rawTiltShiftBlurCenter; // 0x88
		::System::Single rawFocusDistance; // 0x90
		::System::Single rawForegroundBlurRadius; // 0x94
		::System::Single focusRangeBack; // 0x98
		::System::Single rawFocusRangeForward; // 0x9C
		::System::Single tiltShiftBlurIntensity; // 0xA0
		::System::Single rawFocusRangeBack; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Lerp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_LERP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOFCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
