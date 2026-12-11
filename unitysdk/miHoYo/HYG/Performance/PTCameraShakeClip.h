#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF0E4AE0AEEADB05.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA389080)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA3891B0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xA388FB0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_START_OFFSET UNITYSDK_OFFSET(0xA388EB0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA389260)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA388F90)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xA3892B0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA388FA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraShakeClip_TypeDefinitionIndex = 24694;

	class PTCameraShakeClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x28
		::FF0E4AE0AEEADB05 _shakeData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERASHAKECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}
	};
}
