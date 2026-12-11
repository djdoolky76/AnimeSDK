#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADBC5D0)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xADBC4C0)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_START_OFFSET UNITYSDK_OFFSET(0xADBC700)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xADBC6C0)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADBC6B0)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xADBC690)
#define MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xADBC6A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTShowDialogBgClip_TypeDefinitionIndex = 5218;

	class PTShowDialogBgClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Single duration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSHOWDIALOGBGCLIP_START_OFFSET))(this);
		}
	};
}
