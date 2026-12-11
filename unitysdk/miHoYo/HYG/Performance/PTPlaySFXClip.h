#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE88710)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP_START_OFFSET UNITYSDK_OFFSET(0xCE887D0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCE888C0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE888A0)
#define MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCE888B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPlaySFXClip_TypeDefinitionIndex = 16559;

	class PTPlaySFXClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::UInt32 wEvent; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPLAYSFXCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
