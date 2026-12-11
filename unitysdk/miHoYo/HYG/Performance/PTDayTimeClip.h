#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

class BCFEBBDA1BD65B83;
namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB95340)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xAB950A0)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xAB95970)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_REMOVERUNTIMEAGENT_OFFSET UNITYSDK_OFFSET(0xAB95190)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_RUNTIMEAGENTTICK_OFFSET UNITYSDK_OFFSET(0xAB95490)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_START_OFFSET UNITYSDK_OFFSET(0xAB95670)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAB94FB0)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB95960)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xAB95A40)
#define MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAB95A50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDayTimeClip_TypeDefinitionIndex = 4368;

	class PTDayTimeClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::miHoYo::HYG::Render::EDayTimeOverrideLayer OverrideLayer = 0xA; // 0x0
		::BCFEBBDA1BD65B83* _override; // 0x28
		::System::Action* _cachedRuntimeAgent; // 0x30
		::miHoYo::HYG::Performance::HookWithDurationTime* lerpTime; // 0x38
		::UnityEngine::AnimationCurve* curve; // 0x40
		::System::Single _endTime24; // 0x48
		::System::Boolean useCurrentTimeAsStartTime; // 0x4C
		::System::Boolean isLerp; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Single startTime; // 0x50
		::System::Single _startTime24; // 0x54
		::System::Single _elapsed; // 0x58
		::System::Single endTime; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP__CTOR_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void RemoveRuntimeAgent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_REMOVERUNTIMEAGENT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RuntimeAgentTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_RUNTIMEAGENTTICK_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDAYTIMECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
