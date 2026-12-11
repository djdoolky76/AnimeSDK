#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F54E8EEED2D397AD_AB391BBEE5C7F297_OFFSET UNITYSDK_OFFSET(0xC07A090)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F54E8EEED2D397AD__CTOR_OFFSET UNITYSDK_OFFSET(0xC076260)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F54E8EEED2D397AD_TypeDefinitionIndex = 11396;

	class AlbumManager_F54E8EEED2D397AD : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F54E8EEED2D397AD__CTOR_OFFSET))(this);
		}

		::System::Void AB391BBEE5C7F297(::System::Boolean B43ACA30C7AD4716, ::miHoYo::HYG::Album::AlbumPhoto* AE288ECF29E4A354)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F54E8EEED2D397AD_AB391BBEE5C7F297_OFFSET))(this, B43ACA30C7AD4716, AE288ECF29E4A354);
		}
	};
}
