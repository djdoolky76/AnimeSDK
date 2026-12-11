#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class AlbumModule; }

#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS50_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD32A0)
#define MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS50_0__SCHEDULEDOWNLOADURLFLUSH_B__0_OFFSET UNITYSDK_OFFSET(0x9FD6CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AlbumModule___c__DisplayClass50_0_TypeDefinitionIndex = 23571;

	class AlbumModule___c__DisplayClass50_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AlbumModule* __4__this; // 0x10
		::System::Int32 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS50_0__CTOR_OFFSET))(this);
		}

		::System::Void _ScheduleDownloadUrlFlush_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUMMODULE___C__DISPLAYCLASS50_0__SCHEDULEDOWNLOADURLFLUSH_B__0_OFFSET))(this);
		}
	};
}
