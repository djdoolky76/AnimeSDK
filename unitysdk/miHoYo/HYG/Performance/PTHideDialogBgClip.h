#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA147B00)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xA1479E0)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_START_OFFSET UNITYSDK_OFFSET(0xA147BC0)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA147CF0)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA147AF0)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xA147D40)
#define MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA147D30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTHideDialogBgClip_TypeDefinitionIndex = 23909;

	class PTHideDialogBgClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Single duration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTHIDEDIALOGBGCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}
	};
}
