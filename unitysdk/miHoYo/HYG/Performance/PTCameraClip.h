#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Performance { class CameraParam; }

#define MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8F99D0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP_START_OFFSET UNITYSDK_OFFSET(0xA8F9AD0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F9920)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8F99C0)
#define MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA8F99B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCameraClip_TypeDefinitionIndex = 3548;

	class PTCameraClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::CameraParam* param; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCAMERACLIP_START_OFFSET))(this);
		}
	};
}
