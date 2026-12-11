#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/WallDir.h"

namespace miHoYo::HYG { class TransparentWallCtrl; }

#define MIHOYO_HYG_WALLDIRTRANSPARENTWALLPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xBE35310)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WallDirTransparentWallPair_TypeDefinitionIndex = 10884;

	class WallDirTransparentWallPair : public ::System::Object
	{
	public:
		::WallDir wallDir; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::TransparentWallCtrl* transparentWallCtrl; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLDIRTRANSPARENTWALLPAIR__CTOR_OFFSET))(this);
		}
	};
}
