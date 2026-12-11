#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86573E0)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x8657120)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_START_OFFSET UNITYSDK_OFFSET(0x86574C0)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x86573A0)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8657110)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x8657100)
#define MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x86574B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTEquipToolClip_TypeDefinitionIndex = 323;

	class PTEquipToolClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Boolean immediate; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 toolConfigId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTEQUIPTOOLCLIP_START_OFFSET))(this);
		}
	};
}
