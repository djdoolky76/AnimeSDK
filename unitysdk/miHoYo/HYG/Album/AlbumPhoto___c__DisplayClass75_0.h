#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS75_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD29D070)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS75_0__LOADPHOTOTHUMBNAILTEXTUREASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xD2A1710)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto___c__DisplayClass75_0_TypeDefinitionIndex = 17867;

	class AlbumPhoto___c__DisplayClass75_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS75_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadPhotoThumbnailTextureAsync_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS75_0__LOADPHOTOTHUMBNAILTEXTUREASYNC_B__0_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
		}
	};
}
