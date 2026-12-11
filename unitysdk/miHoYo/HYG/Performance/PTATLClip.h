#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTATLCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD013B80)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIP_START_OFFSET UNITYSDK_OFFSET(0xD013D20)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD013CD0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD013B70)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xD0140E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTATLClip_TypeDefinitionIndex = 1713;

	class PTATLClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* atlName; // 0x28
		::System::Boolean useATLTag; // 0x30
		::System::Boolean isEnd; // 0x31
		::System::Boolean keepAnimation; // 0x32
		::System::Boolean setLoopTime; // 0x33
		::System::Single speed; // 0x34
		::System::Single loopTime; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
