#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/FavoriteErrorCode.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B4759AD71CBD2C27_BE89F55942F93376_OFFSET UNITYSDK_OFFSET(0xC078160)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_B4759AD71CBD2C27__CTOR_OFFSET UNITYSDK_OFFSET(0xC073230)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_B4759AD71CBD2C27_TypeDefinitionIndex = 11368;

	class AlbumManager_B4759AD71CBD2C27 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::AlbumPhoto* AB86B43DFE29D347; // 0x18
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B4759AD71CBD2C27__CTOR_OFFSET))(this);
		}

		::System::Void BE89F55942F93376(::miHoYo::HYG::Album::FavoriteErrorCode A24737F408AC5048, ::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::FavoriteErrorCode, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_B4759AD71CBD2C27_BE89F55942F93376_OFFSET))(this, A24737F408AC5048, B43ACA30C7AD4716);
		}
	};
}
