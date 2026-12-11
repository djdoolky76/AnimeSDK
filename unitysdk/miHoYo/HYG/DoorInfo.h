#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class CSGTool; }
namespace miHoYo::HYG { class WallpaperConfigurator; }

#define MIHOYO_HYG_DOORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD1413D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DoorInfo_TypeDefinitionIndex = 17415;

	class DoorInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::CSGTool* doorBooleanModel; // 0x10
		::miHoYo::HYG::WallpaperConfigurator* targetWallpaper; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOORINFO__CTOR_OFFSET))(this);
		}
	};
}
