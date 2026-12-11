#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77_E49FF8DBB18C38E3_OFFSET UNITYSDK_OFFSET(0xC078270)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77_FEF20C7BFBED4E01_OFFSET UNITYSDK_OFFSET(0xC078440)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77__CTOR_OFFSET UNITYSDK_OFFSET(0xC06E460)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_FD6DA491E7F60D77_TypeDefinitionIndex = 11370;

	class AlbumManager_FD6DA491E7F60D77 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* E89416CE6C84FD23; // 0x10
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x18
		::System::Action_1<::System::Boolean>* FAFC3BDBE8F7FC79; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77__CTOR_OFFSET))(this);
		}

		::System::Void E49FF8DBB18C38E3(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77_E49FF8DBB18C38E3_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void FEF20C7BFBED4E01(::System::Boolean BB5AD979A647493D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FD6DA491E7F60D77_FEF20C7BFBED4E01_OFFSET))(this, BB5AD979A647493D);
		}
	};
}
