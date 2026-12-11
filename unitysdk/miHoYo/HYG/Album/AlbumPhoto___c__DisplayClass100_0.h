#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD29D8F0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__EXECUTEUPLOAD_B__0_OFFSET UNITYSDK_OFFSET(0xD2A14A0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__EXECUTEUPLOAD_B__1_OFFSET UNITYSDK_OFFSET(0xD2A15E0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto___c__DisplayClass100_0_TypeDefinitionIndex = 17865;

	class AlbumPhoto___c__DisplayClass100_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumPhoto* __4__this; // 0x10
		::System::Int32 version; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 uploadingPhotoId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__CTOR_OFFSET))(this);
		}

		::System::Void _ExecuteUpload_b__0(::System::Boolean B43ACA30C7AD4716, ::System::String* A6255BE72FF363F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__EXECUTEUPLOAD_B__0_OFFSET))(this, B43ACA30C7AD4716, A6255BE72FF363F3);
		}

		::System::Void _ExecuteUpload_b__1(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO___C__DISPLAYCLASS100_0__EXECUTEUPLOAD_B__1_OFFSET))(this, EF9E7E51737F43B9);
		}
	};
}
