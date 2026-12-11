#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3A2A10)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_INIT_OFFSET UNITYSDK_OFFSET(0xC3A32E0)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_LERPFACE_OFFSET UNITYSDK_OFFSET(0xC3A2B70)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xC3A3400)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_START_OFFSET UNITYSDK_OFFSET(0xC3A34D0)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A3110)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3A2B50)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC3A33F0)
#define MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xC3A2B60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSingleFrameFaceClip_TypeDefinitionIndex = 12594;

	class PTSingleFrameFaceClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* frameData; // 0x28
		::UnityEngine::AnimationCurve* curve; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* targetProperties; // 0x38
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* beginProperties; // 0x48
		::System::Single lerpTime; // 0x50
		::System::Boolean isLerp; // 0x54
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::Entity _actor; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void LerpFace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_LERPFACE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSINGLEFRAMEFACECLIP_START_OFFSET))(this);
		}
	};
}
